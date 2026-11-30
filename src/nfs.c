#include "ps4.h"

int nfs_open(struct ps4_file *file, int client)
{
    (void)file;
    (void)client;
    /* See "The Remote File: NFSv2". */
    /* TODO: Fetch the server's version at the open. */
    /* TODO: Record when the client fetched it. */
    /* TODO: Mark the cached attributes valid. */
    return 0;
}

int nfs_read(struct ps4_file *file, int client)
{
    (void)file;
    (void)client;
    /* See "The Remote File: NFSv2". */
    /* TODO: Serve the cached version while it is valid and less than 3 seconds old. */
    /* TODO: Otherwise revalidate. Use the client's pending version when it has one, and the server's version when it has none. */
    /* TODO: Record the fetch time. */
    /* TODO: Mark the attributes valid. */
    return 0;
}

void nfs_write(struct ps4_file *file, int client, int version)
{
    (void)file;
    (void)client;
    (void)version;
    /* See "The Remote File: NFSv2". */
    /* TODO: Store the new version in the client's cached copy. */
    /* TODO: Hold the version in that client's cache record until its close. */
}

int nfs_close(struct ps4_file *file, int client)
{
    (void)file;
    (void)client;
    /* See "The Remote File: NFSv2". */
    /* TODO: Store only this client's pending write on the server. */
    /* TODO: Clear this client's pending write once it is durable. */
    /* TODO: Leave another client's pending write in its cache record. */
    /* TODO: Refresh the client's cached version and attributes. */
    return 0;
}

int nfs_mkdir(struct ps4_file *file, int client, const char *name)
{
    (void)file;
    (void)client;
    (void)name;
    /* See "The Remote File: NFSv2". */
    /* TODO: Report that the directory exists on a repeated request. */
    /* TODO: Record the new directory name on the first request. */
    return 0;
}

void nfs_crash(struct ps4_file *file)
{
    (void)file;
    /* See "The Remote File: NFSv2". */
    /* TODO: Drop a write that never became durable. */
    /* TODO: Invalidate the cached version that write carried. */
}

package com.oculus.library.sync;

/* loaded from: classes2.dex */
public class LibrarySyncQuery {
    public static final String SYNC_APP_LIBRARY_OSS_MUTATION = "mutation SyncDeviceManifestData($input: SyncDeviceManifestData!){sync_device_manifest(data: $input) {  client_mutation_id  manifest {    app_install_info {      edges {        node {          id          library_infos {            play_time            manifest {              device_id            }          }        }      }    }  }}}";
}

package com.oculus.library.sync;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.List;
import javax.annotation.Nullable;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class LibrarySyncMutationResponse {

    @Nullable
    public SyncDeviceManifest sync_device_manifest;

    public static class AppInstallInfo {

        @Nullable
        public List<AppInstallInfoEdge> edges;
    }

    public static class AppInstallInfoEdge {

        @Nullable
        public AppInstallInfoNode node;
    }

    public static class AppInstallInfoNode {

        @Nullable
        public String id;

        @Nullable
        public List<LibraryInfo> library_infos;
    }

    public static class LibraryInfo {

        @Nullable
        public LibraryInfoManifest manifest;
        public int play_time;
    }

    public static class LibraryInfoManifest {

        @Nullable
        public String device_id;
    }

    public static class Manifest {

        @Nullable
        public AppInstallInfo app_install_info;
    }

    public static class SyncDeviceManifest {
        public String client_mutation_id;

        @Nullable
        public Manifest manifest;
    }
}

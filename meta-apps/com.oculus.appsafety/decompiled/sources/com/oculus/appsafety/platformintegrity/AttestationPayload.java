package com.oculus.appsafety.platformintegrity;

import com.google.gson.annotations.SerializedName;
import com.oculus.appsafety.signals.ShellPropsSafetySignal;
import com.oculus.appsafety.signals.SuperUserSafetySignal;

/* loaded from: classes.dex */
public class AttestationPayload {

    @SerializedName("payload")
    public Payload payload = new Payload();

    @SerializedName("payload_signature")
    public String payload_signature;

    public static class Payload {

        @SerializedName("hlos_metadata")
        public Hlos_MetaData hlos_metadata = new Hlos_MetaData();

        @SerializedName("tz_metadata")
        public TZ_MetaData tz_metadata = new TZ_MetaData();

        public static class Hlos_MetaData {

            @SerializedName("client_challenge")
            public String client_challenge;

            @SerializedName("package_id")
            public String package_id;

            @SerializedName("package_signature")
            public String package_signature;

            @SerializedName("server_challenge")
            public String server_challenge;

            @SerializedName(SuperUserSafetySignal.TELEMETRY_KEY)
            public SuperUserProps superuser_properties = new SuperUserProps();

            @SerializedName(ShellPropsSafetySignal.TELEMETRY_KEY)
            public ShellProps shell_properties = new ShellProps();

            public static class ShellProps {

                @SerializedName("ro.adb.secure")
                public String ro_adb_secure;

                @SerializedName("ro.boot.adb.rootable")
                public String ro_boot_adb_rootable;

                @SerializedName("ro.boot.verifiedbootstate")
                public String ro_boot_verifiedbootstate;

                @SerializedName("ro.build.fingerprint")
                public String ro_build_fingerprint;

                @SerializedName("ro.debuggable")
                public String ro_debuggable;

                @SerializedName("ro.secure")
                public String ro_secure;

                @SerializedName("service.adb.root")
                public String service_adb_root;
            }

            public static class SuperUserProps {

                @SerializedName("binaries_found")
                public String[] binaries_found;

                @SerializedName("packages_found")
                public String[] packages_found;
            }
        }

        public static class TZ_MetaData {

            @SerializedName("avb_boot_hash")
            public String avb_boot_hash;

            @SerializedName("avb_boot_key")
            public String avb_boot_key;

            @SerializedName("avb_locked")
            public String avb_locked;

            @SerializedName("avb_state")
            public String avb_state;

            @SerializedName("boot_patch_level")
            public String boot_patch_level;

            @SerializedName("lock")
            public String lock;

            @SerializedName("os_patch_level")
            public String os_patch_level;

            @SerializedName("os_version")
            public String os_version;

            @SerializedName("serial")
            public String serial;

            @SerializedName("ts")
            public String ts;

            @SerializedName("vendor_patch_level")
            public String vendor_patch_level;
        }
    }
}

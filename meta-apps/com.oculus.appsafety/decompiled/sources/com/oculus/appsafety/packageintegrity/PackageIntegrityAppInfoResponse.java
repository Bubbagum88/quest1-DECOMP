package com.oculus.appsafety.packageintegrity;

import com.google.gson.annotations.SerializedName;
import java.util.List;

/* loaded from: classes.dex */
public class PackageIntegrityAppInfoResponse {
    public Data data;

    public static class Binary {

        @SerializedName("signer_certificate_fingerprints")
        List<String> signerCertificateFingerprints;
    }

    public static class BinaryNodes {

        @SerializedName("nodes")
        List<Binary> nodes;
    }

    public static class Data {

        @SerializedName("xoc_apps_for_package_names")
        public List<Application> applications;

        @SerializedName("viewer")
        public ViewerData viewerData;
    }

    public static class Node {

        @SerializedName("node")
        public NodeId nodeId;
    }

    public static class NodeId {

        @SerializedName("id")
        public String id;
    }

    public static class Organization {

        @SerializedName("id")
        public String id;

        @SerializedName("is_viewer_member")
        public boolean isViewerMember;
    }

    public static class TestUserOrganization {

        @SerializedName("edges")
        public List<Node> nodes;
    }

    public static class User {

        @SerializedName("test_user_organization")
        public TestUserOrganization testUserOrg;
    }

    public static class ViewerData {

        @SerializedName("is_fb_employee")
        public boolean isFbEmployee;

        @SerializedName("is_oculus_developer")
        public boolean isOcDeveloper;

        @SerializedName("user")
        public User user;
    }

    public static class ViewerReleaseChannel {

        @SerializedName("channel_name")
        public String channel_name;
    }

    public static class Application {

        @SerializedName("android_binaries")
        public BinaryNodes androidBinaries;

        @SerializedName("is_approved")
        public boolean isApproved;

        @SerializedName("is_published")
        public boolean isPublished;
        public boolean isServerDataFilled = true;

        @SerializedName("is_viewer_entitled")
        public boolean isViewerEntitled;

        @SerializedName("latest_binary")
        public Binary latestBinary;

        @SerializedName("organization")
        public Organization organization;

        @SerializedName("package_name")
        public String packageName;

        @SerializedName("viewer_release_channel")
        public ViewerReleaseChannel viewer_release_channel;

        Application() {
        }

        Application(String str) {
            this.packageName = str;
        }

        public boolean equals(Object obj) {
            return obj != null && obj.getClass() == Application.class && this.packageName.equals(((Application) obj).packageName);
        }
    }
}

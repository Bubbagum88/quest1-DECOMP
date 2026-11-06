package com.oculus.library.net;

import com.google.gson.annotations.SerializedName;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class GenerateUpdateInfoResponse {
    public static final long INVALID_SIZE = -1;
    public static final long INVALID_VERSION_CODE = -1;
    public AppBinaryUpdates app_binary_updates;

    public static class AndroidBinary extends UpdateBinary {

        @Nullable
        public String apk_cert_signature;

        @Nullable
        public AssetFiles asset_files;

        @Nullable
        public String[] external_signatures;

        @Nullable
        public UpdateBinary obb_binary;
        public long version_code;
    }

    public static class AppBinaryUpdates {
        public ApplicationUpdateInfo[] updates;
    }

    public static class AssetFileEdge {
        public AssetFileNode node;
    }

    public static class AssetFileNode {

        @SerializedName("checksum_hash")
        public String checksumHash;
        public String file_name;
        public String id;
        public boolean isPersistent;
        public boolean is_deferred = false;
        public boolean is_required;
        public long size;
        public String uri;

        public AssetFileNode(String str, String str2, String str3, String str4, long j, boolean z, boolean z2) {
            this.id = str;
            this.file_name = str2;
            this.uri = str3;
            this.checksumHash = str4;
            this.size = j;
            this.is_required = z;
            this.isPersistent = z2;
        }
    }

    public static class AssetFiles {

        @Nullable
        public AssetFileEdge[] edges;
    }

    public static class AssetPatch extends UpdateBinary {
        public boolean is_persistent;
        public BinarySource source_binary;
    }

    public static class BinarySource {
        public String file_name;
        public boolean is_required;
    }

    public static class Patch extends UpdateBinary {

        @Nullable
        public AssetPatch[] asset_file_patches;

        @Nullable
        public UpdateBinary obb_patch;
    }

    public static class UpdateBinary {
        public String checksum_hash;
        public String id;
        public long size;

        @Nullable
        public String uri;
    }

    public static class ApplicationUpdateInfo {
        public String app_id;

        @Nullable
        public AndroidBinary new_binary;

        @Nullable
        public Patch patch;

        public final List<AssetFileNode> A00() {
            AssetPatch[] assetPatchArr;
            int length;
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            Patch patch = this.patch;
            if (patch != null && (assetPatchArr = patch.asset_file_patches) != null && (length = assetPatchArr.length) > 0) {
                int i = 0;
                do {
                    AssetPatch assetPatch = assetPatchArr[i];
                    String str = assetPatch.id;
                    BinarySource binarySource = assetPatch.source_binary;
                    arrayListA0c.add(new AssetFileNode(str, binarySource.file_name, assetPatch.uri, assetPatch.checksum_hash, assetPatch.size, binarySource.is_required, assetPatch.is_persistent));
                    i++;
                } while (i < length);
            }
            return arrayListA0c;
        }

        public final List<AssetFileNode> A01() {
            AssetFiles assetFiles;
            AssetFileEdge[] assetFileEdgeArr;
            int length;
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            AndroidBinary androidBinary = this.new_binary;
            if (androidBinary != null && (assetFiles = androidBinary.asset_files) != null && (assetFileEdgeArr = assetFiles.edges) != null && (length = assetFileEdgeArr.length) > 0) {
                int i = 0;
                do {
                    arrayListA0c.add(assetFileEdgeArr[i].node);
                    i++;
                } while (i < length);
            }
            return arrayListA0c;
        }

        public final List<AssetFileNode> A02() {
            AssetFiles assetFiles;
            AssetFileEdge[] assetFileEdgeArr;
            int length;
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            AndroidBinary androidBinary = this.new_binary;
            if (androidBinary != null && (assetFiles = androidBinary.asset_files) != null && (assetFileEdgeArr = assetFiles.edges) != null && (length = assetFileEdgeArr.length) > 0) {
                int i = 0;
                do {
                    AssetFileEdge assetFileEdge = assetFileEdgeArr[i];
                    if (assetFileEdge != null && assetFileEdge.node != null && assetFileEdge.node.is_deferred) {
                        arrayListA0c.add(assetFileEdge.node);
                    }
                    i++;
                } while (i < length);
            }
            return arrayListA0c;
        }

        public final List<AssetFileNode> A03() {
            AssetFiles assetFiles;
            AssetFileEdge[] assetFileEdgeArr;
            int length;
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            AndroidBinary androidBinary = this.new_binary;
            if (androidBinary != null && (assetFiles = androidBinary.asset_files) != null && (assetFileEdgeArr = assetFiles.edges) != null && (length = assetFileEdgeArr.length) > 0) {
                int i = 0;
                do {
                    AssetFileEdge assetFileEdge = assetFileEdgeArr[i];
                    if (assetFileEdge != null && assetFileEdge.node != null && assetFileEdge.node.is_required) {
                        arrayListA0c.add(assetFileEdge.node);
                    }
                    i++;
                } while (i < length);
            }
            return arrayListA0c;
        }
    }
}

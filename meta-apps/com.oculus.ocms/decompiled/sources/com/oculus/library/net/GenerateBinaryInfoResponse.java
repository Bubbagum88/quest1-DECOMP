package com.oculus.library.net;

import com.oculus.http.core.annotations.SingleEntryMapResponse;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class GenerateBinaryInfoResponse {
    public AppBinaryInfoList app_binary_info;

    public static class AndroidBinary {
        public AssetFiles asset_files;
        public ObbBinary obb_binary;
    }

    public static class AppBinaryInfo {

        @Nullable
        public AndroidBinary binary;
    }

    public static class AppBinaryInfoList {
        public AppBinaryInfo[] info;
    }

    public static class AssetFileEdge {
        public AssetFileNode node;
    }

    public static class AssetFileNode extends ObbBinary {
        public boolean is_required;
    }

    public static class AssetFiles {

        @Nullable
        public AssetFileEdge[] edges;
    }

    public static class ObbBinary {
        public String checksum_hash;
        public String file_name;
    }

    public final boolean A01() {
        AppBinaryInfo[] appBinaryInfoArr;
        AppBinaryInfo appBinaryInfo;
        AndroidBinary androidBinary;
        AssetFiles assetFiles;
        AssetFileEdge[] assetFileEdgeArr;
        AppBinaryInfoList appBinaryInfoList = this.app_binary_info;
        return (appBinaryInfoList == null || (appBinaryInfoArr = appBinaryInfoList.info) == null || (appBinaryInfo = appBinaryInfoArr[0]) == null || (androidBinary = appBinaryInfo.binary) == null || (assetFiles = androidBinary.asset_files) == null || (assetFileEdgeArr = assetFiles.edges) == null || assetFileEdgeArr.length <= 0) ? false : true;
    }

    public final List<AssetFileNode> A00() {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        if (A01()) {
            for (AssetFileEdge assetFileEdge : this.app_binary_info.info[0].binary.asset_files.edges) {
                arrayListA0c.add(assetFileEdge.node);
            }
        }
        return arrayListA0c;
    }
}

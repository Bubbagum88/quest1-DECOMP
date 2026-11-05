package com.oculus.localmedia.metadata;

import com.oculus.localmedia.MediaType;
import com.oculus.localmedia.metadata.FilenameMetadata;
import com.oculus.video.MediaConstants;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.StringTokenizer;

/* loaded from: classes2.dex */
public class FilenameMetadataParser {
    private static final ArrayList<String> TOKENS_3D = new ArrayList<>(Arrays.asList("/3D/", "_3D.", "_3D_", "_3D-", "-3D.", "-3D_", "-3D-"));
    private static final ArrayList<String> TOKENS_360 = new ArrayList<>(Arrays.asList("/360VIDEOS/", "/GEAR 360/", "_360.", "_360_", "_360-", "--360.", "-360_", "-360-"));
    private static final ArrayList<String> TOKENS_180 = new ArrayList<>(Arrays.asList("/180VIDEOS/", "_180.", "_180_", "_180-", "-180.", "-180_", "-180-", "_180X180.", "_180X180_", "_180X180-", "-180X180.", "-180X180_", "-180X180-"));
    private static final ArrayList<String> TOKENS_SPHERE = new ArrayList<>(Arrays.asList("_SPHERE_", "_SPHERE.", "_SPHERICAL_", "_SPHERICAL."));
    private static final ArrayList<String> TOKENS_RIFT = new ArrayList<>(Arrays.asList("-OCULUSRIFT.", "-OCULUSRIFT-", "_SMARTPHONEVR.", "_SMARTPHONEVR_", "_SMARTPHONEVR30.", "_SMARTPHONEVR60.", "_SMARTPHONEVR60_"));
    private static final ArrayList<String> TOKENS_VRDESKTOP = new ArrayList<>(Arrays.asList("_VRDESKTOP.", "_VRDESKTOP_", "_VRDESKTOPHD.", "_VRDESKTOPHD_", "_VRDESKTOPSD.", "_VRDESKTOPSD_"));

    public static FilenameMetadata parse(String str, MediaType mediaType) {
        FilenameMetadata.Builder builder = FilenameMetadata.builder();
        String strNextToken = new StringTokenizer(str.substring(str.lastIndexOf(47) + 1), "?#").nextToken();
        int iLastIndexOf = strNextToken.lastIndexOf(".");
        boolean z = false;
        if (iLastIndexOf > 0) {
            strNextToken = strNextToken.substring(0, iLastIndexOf);
            if (strNextToken.endsWith(".vr")) {
                strNextToken = strNextToken.substring(0, strNextToken.length() - 3);
                z = true;
            }
        }
        builder.setTitle(strNextToken);
        builder.setIsCardboard(z);
        if (mediaType == MediaType.VIDEO || mediaType == MediaType.IMAGE) {
            String upperCase = str.toUpperCase();
            if (!upperCase.contains(".")) {
                upperCase = upperCase + ".ext";
            }
            if (pathContainsToken(upperCase, TOKENS_3D)) {
                builder.setFormat(MediaConstants.VIDEO_FORMAT_3D);
            }
            if (pathContainsToken(upperCase, TOKENS_360)) {
                builder.setPresentationFormat("SPHERICAL");
            } else if (pathContainsToken(upperCase, TOKENS_180)) {
                builder.setPresentationFormat("SPHERICAL");
                builder.setFovX(180.0f);
            }
            if (upperCase.indexOf("/VR/") > 0) {
                builder.setFormat(MediaConstants.VIDEO_FORMAT_3D);
                builder.setPresentationFormat("SPHERICAL");
            } else if (upperCase.indexOf("/180VR/") > 0) {
                builder.setFormat(MediaConstants.VIDEO_FORMAT_3D);
                builder.setPresentationFormat("SPHERICAL");
                builder.setFovX(180.0f);
            }
            if (pathContainsToken(upperCase, TOKENS_SPHERE)) {
                builder.setPresentationFormat("SPHERICAL");
            } else if (upperCase.indexOf("_CUBEMAP_") > 0 || upperCase.indexOf("_CUBEMAP.") > 0) {
                builder.setPresentationFormat("UNPADDED_CUBEMAP_32");
            } else if (upperCase.indexOf("_BARREL_") > 0 || upperCase.indexOf("_BARREL.") > 0) {
                builder.setPresentationFormat("BARREL");
            }
            if (z) {
                if (mediaType == MediaType.VIDEO) {
                    builder.setPresentationFormat("VR180");
                    builder.setFovX(180.0f);
                } else {
                    builder.setFormat("3DTB");
                    builder.setPresentationFormat("SPHERICAL");
                }
            }
            if (pathContainsToken(upperCase, TOKENS_RIFT) || pathContainsToken(upperCase, TOKENS_VRDESKTOP)) {
                builder.setFovX(180.0f);
                builder.setFormat("3DLR");
            } else if (upperCase.indexOf("_TB_") > 0 || upperCase.indexOf("_TB.") > 0) {
                builder.setFormat("3DTB");
            } else if (upperCase.indexOf("_BT_") > 0 || upperCase.indexOf("_BT.") > 0) {
                builder.setFormat("3DBT");
            } else if (upperCase.indexOf("_TBF_") > 0 || upperCase.indexOf("_TBF.") > 0) {
                builder.setFormat("3DTBF");
            } else if (upperCase.indexOf("_BTF_") > 0 || upperCase.indexOf("_BTF.") > 0) {
                builder.setFormat("3DBTF");
            } else if (upperCase.indexOf("_LR_") > 0 || upperCase.indexOf("_LR.") > 0) {
                builder.setFormat("3DLR");
            } else if (upperCase.indexOf("_RL_") > 0 || upperCase.indexOf("_RL.") > 0) {
                builder.setFormat("3DRL");
            } else if (upperCase.indexOf("_LRF_") > 0 || upperCase.indexOf("_LRF.") > 0) {
                builder.setFormat("3DLRF");
            } else if (upperCase.indexOf("_RLF_") > 0 || upperCase.indexOf("_RLF.") > 0) {
                builder.setFormat("3DRLF");
            } else if (upperCase.indexOf("_3DV_") > 0 || upperCase.indexOf("_3DV.") > 0) {
                builder.setFormat("3DTB");
            } else if (upperCase.indexOf("_3DH_") > 0 || upperCase.indexOf("_3DH.") > 0) {
                builder.setFormat("3DLR");
            }
        }
        return builder.build();
    }

    private static boolean pathContainsToken(String str, List<String> list) {
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            if (str.indexOf(it.next()) > 0) {
                return true;
            }
        }
        return false;
    }
}

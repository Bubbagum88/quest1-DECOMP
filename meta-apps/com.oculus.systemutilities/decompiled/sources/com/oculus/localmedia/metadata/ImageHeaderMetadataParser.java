package com.oculus.localmedia.metadata;

import com.oculus.localmedia.LocalMediaManager;
import com.oculus.localmedia.MediaProviderUtils;

/* loaded from: classes.dex */
public class ImageHeaderMetadataParser {
    private static boolean is3DSize(int i, int i2) {
        return !(i == 0 && i2 == 0) && i == i2;
    }

    public static ImageHeaderMetadata parse(String str, String str2, int i, int i2) {
        if (!MediaProviderUtils.JPEG_MIME_TYPE.equalsIgnoreCase(str2)) {
            return null;
        }
        boolean z = false;
        if (i != 0 || i2 != 0) {
            if (!(i == i2) && i != i2 * 2) {
                z = true;
            }
            if (i2 <= 1024) {
                z = true;
            }
        }
        if (!z || LocalMediaManager.isStandaloneDevice()) {
            return parseXMP(str, str2, i, i2);
        }
        return null;
    }

    public static ImageHeaderMetadata parseComplete(String str, String str2, int i, int i2) {
        ImageHeaderMetadata parseXMP = MediaProviderUtils.JPEG_MIME_TYPE.equalsIgnoreCase(str2) ? parseXMP(str, str2, i, i2) : null;
        return parseXMP == null ? parseSimple(str, str2, i, i2) : parseXMP;
    }

    public static ImageHeaderMetadata parseXMP(String str, String str2, int i, int i2) {
        String extractAudioMimeTypeFromXMPHeader;
        String str3;
        String extractProjectionFromXMPHeader = MediaProviderUtils.extractProjectionFromXMPHeader(str);
        if (extractProjectionFromXMPHeader == null) {
            extractProjectionFromXMPHeader = MediaProviderUtils.extractProjectionFromExifHeader(str);
            extractAudioMimeTypeFromXMPHeader = null;
        } else {
            extractAudioMimeTypeFromXMPHeader = MediaProviderUtils.extractAudioMimeTypeFromXMPHeader(str);
        }
        if (extractProjectionFromXMPHeader != null) {
            int imageOrientationDegrees = MediaProviderUtils.getImageOrientationDegrees(str, str2);
            if ("EQUIRECTANGULAR".equalsIgnoreCase(extractProjectionFromXMPHeader) || "VR180".equalsIgnoreCase(extractProjectionFromXMPHeader)) {
                if ("EQUIRECTANGULAR".equalsIgnoreCase(extractProjectionFromXMPHeader)) {
                    str3 = is3DSize(i, i2) ? "3DTB" : "2D";
                } else {
                    str3 = "3DLR";
                }
                return ImageHeaderMetadata.builder().setProjectionType(extractProjectionFromXMPHeader).setFormat(str3).setOrientation(imageOrientationDegrees).setHasAudio((extractAudioMimeTypeFromXMPHeader == null || extractAudioMimeTypeFromXMPHeader.isEmpty()) ? false : true).build();
            }
        }
        return null;
    }

    public static ImageHeaderMetadata parseSimple(String str, String str2, int i, int i2) {
        int imageOrientationDegrees = MediaProviderUtils.getImageOrientationDegrees(str, str2);
        if (MediaProviderUtils.shouldTreatImageAsPano(str, i, i2)) {
            return ImageHeaderMetadata.builder().setFormat("EQUIRECTANGULAR").setFormat(is3DSize(i, i2) ? "3DTB" : "2D").setOrientation(imageOrientationDegrees).build();
        }
        return ImageHeaderMetadata.builder().setOrientation(imageOrientationDegrees).build();
    }
}

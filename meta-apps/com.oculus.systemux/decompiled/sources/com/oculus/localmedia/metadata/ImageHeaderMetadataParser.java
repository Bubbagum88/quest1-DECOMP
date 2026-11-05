package com.oculus.localmedia.metadata;

import androidx.annotation.Nullable;
import com.oculus.localmedia.LocalMediaManager;
import com.oculus.localmedia.MediaProviderUtils;
import java.io.IOException;

/* loaded from: classes2.dex */
public class ImageHeaderMetadataParser {
    private static boolean is3DSize(int i, int i2) {
        return !(i == 0 && i2 == 0) && i == i2;
    }

    @Nullable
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
        ImageHeaderMetadata xmp = MediaProviderUtils.JPEG_MIME_TYPE.equalsIgnoreCase(str2) ? parseXMP(str, str2, i, i2) : null;
        return xmp == null ? parseSimple(str, str2, i, i2) : xmp;
    }

    @Nullable
    public static ImageHeaderMetadata parseXMP(String str, String str2, int i, int i2) throws IOException {
        String strExtractAudioMimeTypeFromXMPHeader;
        String str3;
        String strExtractProjectionFromXMPHeader = MediaProviderUtils.extractProjectionFromXMPHeader(str);
        if (strExtractProjectionFromXMPHeader == null) {
            strExtractProjectionFromXMPHeader = MediaProviderUtils.extractProjectionFromExifHeader(str);
            strExtractAudioMimeTypeFromXMPHeader = null;
        } else {
            strExtractAudioMimeTypeFromXMPHeader = MediaProviderUtils.extractAudioMimeTypeFromXMPHeader(str);
        }
        if (strExtractProjectionFromXMPHeader != null) {
            int imageOrientationDegrees = MediaProviderUtils.getImageOrientationDegrees(str, str2);
            if ("EQUIRECTANGULAR".equalsIgnoreCase(strExtractProjectionFromXMPHeader) || "VR180".equalsIgnoreCase(strExtractProjectionFromXMPHeader)) {
                if ("EQUIRECTANGULAR".equalsIgnoreCase(strExtractProjectionFromXMPHeader)) {
                    str3 = is3DSize(i, i2) ? "3DTB" : "2D";
                } else {
                    str3 = "3DLR";
                }
                return ImageHeaderMetadata.builder().setProjectionType(strExtractProjectionFromXMPHeader).setFormat(str3).setOrientation(imageOrientationDegrees).setHasAudio((strExtractAudioMimeTypeFromXMPHeader == null || strExtractAudioMimeTypeFromXMPHeader.isEmpty()) ? false : true).build();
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

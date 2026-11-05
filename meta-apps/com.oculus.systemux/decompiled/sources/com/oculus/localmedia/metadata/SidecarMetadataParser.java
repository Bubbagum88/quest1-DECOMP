package com.oculus.localmedia.metadata;

import com.oculus.localmedia.MediaProviderUtils;
import com.oculus.localmedia.metadata.SidecarMetadata;
import com.oculus.video.MediaConstants;
import java.io.File;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class SidecarMetadataParser {
    public static SidecarMetadata parse(String str) throws Throwable {
        try {
            String all = MediaProviderUtils.readAll(new File(str.substring(0, str.lastIndexOf(".")) + ".txt"));
            if (all != null && !all.isEmpty()) {
                JSONObject jSONObject = new JSONObject(all);
                SidecarMetadata.Builder builder = SidecarMetadata.builder();
                String strOptString = jSONObject.optString("title", null);
                if (strOptString != null) {
                    builder.setTitle(strOptString);
                }
                String strOptString2 = jSONObject.optString("format", null);
                if (strOptString2 != null) {
                    if (strOptString2.equalsIgnoreCase("2d")) {
                        builder.setFormat("2D");
                    } else if (strOptString2.equalsIgnoreCase("3d")) {
                        builder.setFormat(MediaConstants.VIDEO_FORMAT_3D);
                    } else if (strOptString2.equalsIgnoreCase("3dlr")) {
                        builder.setFormat("3DLR");
                    } else if (strOptString2.equalsIgnoreCase("3dlrf")) {
                        builder.setFormat("3DLRF");
                    } else if (strOptString2.equalsIgnoreCase("3dtb")) {
                        builder.setFormat("3DTB");
                    } else if (strOptString2.equalsIgnoreCase("3dtbf")) {
                        builder.setFormat("3DTBF");
                    }
                }
                return builder.build();
            }
        } catch (Exception unused) {
        }
        return null;
    }
}

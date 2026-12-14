package com.oculus.localmedia.metadata;

import com.oculus.localmedia.MediaProviderUtils;
import com.oculus.localmedia.metadata.SidecarMetadata;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import java.io.File;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class SidecarMetadataParser {
    public static SidecarMetadata parse(String str) {
        try {
            String readAll = MediaProviderUtils.readAll(new File(str.substring(0, str.lastIndexOf(".")) + ".txt"));
            if (readAll != null && !readAll.isEmpty()) {
                JSONObject jSONObject = new JSONObject(readAll);
                SidecarMetadata.Builder builder = SidecarMetadata.builder();
                String optString = jSONObject.optString(NotificationActionConstants.TITLE_KEY, null);
                if (optString != null) {
                    builder.setTitle(optString);
                }
                String optString2 = jSONObject.optString("format", null);
                if (optString2 != null) {
                    if (optString2.equalsIgnoreCase("2d")) {
                        builder.setFormat("2D");
                    } else if (optString2.equalsIgnoreCase("3d")) {
                        builder.setFormat("3D");
                    } else if (optString2.equalsIgnoreCase("3dlr")) {
                        builder.setFormat("3DLR");
                    } else if (optString2.equalsIgnoreCase("3dlrf")) {
                        builder.setFormat("3DLRF");
                    } else if (optString2.equalsIgnoreCase("3dtb")) {
                        builder.setFormat("3DTB");
                    } else if (optString2.equalsIgnoreCase("3dtbf")) {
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

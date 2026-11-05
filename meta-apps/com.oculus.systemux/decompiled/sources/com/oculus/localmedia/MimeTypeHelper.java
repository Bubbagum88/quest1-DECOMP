package com.oculus.localmedia;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class MimeTypeHelper {
    private HashMap<String, String> mSupportedMimeTypeToExtension;

    public MimeTypeHelper() {
        this.mSupportedMimeTypeToExtension = null;
        this.mSupportedMimeTypeToExtension = new HashMap<>();
    }

    public void registerMimeType(String str, String str2) {
        if (this.mSupportedMimeTypeToExtension.containsKey(str)) {
            return;
        }
        this.mSupportedMimeTypeToExtension.put(str, str2);
    }

    public boolean isSupportedMimeType(String str) {
        if (str != null && !str.isEmpty()) {
            Iterator<String> it = this.mSupportedMimeTypeToExtension.keySet().iterator();
            while (it.hasNext()) {
                if (it.next().equalsIgnoreCase(str)) {
                    return true;
                }
            }
        }
        return false;
    }

    public boolean isSupportedMediaFile(String str) {
        if (str != null && !str.isEmpty()) {
            String fileExtension = MediaProviderUtils.getFileExtension(str, false);
            Iterator<String> it = this.mSupportedMimeTypeToExtension.values().iterator();
            while (it.hasNext()) {
                if (it.next().equals(fileExtension)) {
                    return true;
                }
            }
        }
        return false;
    }

    public String getMimeTypeFromFileExtension(String str) {
        if (str != null && !str.isEmpty()) {
            String fileExtension = MediaProviderUtils.getFileExtension(str, false);
            for (Map.Entry<String, String> entry : this.mSupportedMimeTypeToExtension.entrySet()) {
                if (entry.getValue().equalsIgnoreCase(fileExtension)) {
                    return entry.getKey();
                }
            }
        }
        return null;
    }
}

package com.oculus.mediaupload.api;

import com.oculus.http.core.annotations.SingleEntryMapResponse;

@SingleEntryMapResponse
/* loaded from: classes2.dex */
public class SharingAutoSyncPreferenceResponse {
    public Me me;

    public static class DevicePreferences {
        public String sharing_auto_sync_preference;
    }

    public static class Me {
        public DevicePreferences device_preferences;
    }
}

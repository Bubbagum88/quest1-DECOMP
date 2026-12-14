package oculus.internal;

import android.content.ContentResolver;
import android.net.Uri;
import android.provider.Settings;

/* loaded from: classes.dex */
public class NameValueCacheCompat {
    Settings.NameValueCache impl;

    public NameValueCacheCompat(Uri uri, String str, String str2, Settings.ContentProviderHolder contentProviderHolder) {
        this.impl = new Settings.NameValueCache(uri, str, str2, contentProviderHolder);
    }

    public String getStringForUser(ContentResolver contentResolver, String str, int i) {
        return this.impl.getStringForUser(contentResolver, str, i);
    }

    public boolean putStringForUser(ContentResolver contentResolver, String str, String str2, String str3, boolean z, int i) {
        return this.impl.putStringForUser(contentResolver, str, str2, str3, z, i);
    }
}

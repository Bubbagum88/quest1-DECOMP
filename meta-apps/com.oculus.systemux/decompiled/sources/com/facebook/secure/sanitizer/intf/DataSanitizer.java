package com.facebook.secure.sanitizer.intf;

import android.net.Uri;

/* loaded from: classes.dex */
public interface DataSanitizer {
    String sanitizeEncodedUriString(String str);

    String sanitizeURIToString(Uri uri);
}

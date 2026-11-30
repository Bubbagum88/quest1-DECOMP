package com.facebook.secure.switchoff;

import android.content.ContentResolver;
import android.content.IntentFilter;
import android.text.TextUtils;
import java.io.IOException;
import java.io.StringReader;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;

/* loaded from: classes.dex */
public final class IntentCriteria {
    final String mEndpointClassName;
    final IntentFilter mIntentFilter;
    final boolean mNegativeIntentFilter;
    ContentResolver mResolver;

    public IntentCriteria() {
        this.mResolver = null;
        this.mEndpointClassName = "";
        this.mNegativeIntentFilter = false;
        this.mIntentFilter = null;
    }

    private IntentCriteria(ContentResolver contentResolver, String str, boolean z, IntentFilter intentFilter) {
        this.mResolver = contentResolver;
        this.mEndpointClassName = str;
        this.mNegativeIntentFilter = str != null && z;
        this.mIntentFilter = intentFilter;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0050 A[Catch: IllegalArgumentException -> 0x0075, IOException | IllegalArgumentException -> 0x0077, TryCatch #2 {IOException | IllegalArgumentException -> 0x0077, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x000e, B:8:0x0018, B:10:0x001b, B:12:0x0023, B:32:0x0069, B:13:0x0029, B:21:0x003d, B:22:0x0042, B:23:0x0043, B:31:0x005f, B:24:0x004a, B:26:0x0050, B:33:0x006e, B:34:0x0073), top: B:41:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x006e A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.secure.switchoff.IntentCriteria[] parseIntentCriteria(java.lang.String r9, android.content.Context r10) {
        /*
            r0 = 0
            android.content.ContentResolver r10 = r10.getContentResolver()     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            boolean r1 = android.text.TextUtils.isEmpty(r9)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            if (r1 == 0) goto Le
            com.facebook.secure.switchoff.IntentCriteria[] r9 = new com.facebook.secure.switchoff.IntentCriteria[r0]     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            return r9
        Le:
            java.lang.String r1 = "\\^\\^\\^"
            java.lang.String[] r9 = r9.split(r1)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            int r1 = r9.length     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            com.facebook.secure.switchoff.IntentCriteria[] r1 = new com.facebook.secure.switchoff.IntentCriteria[r1]     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            r2 = 0
        L18:
            int r3 = r1.length     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            if (r2 >= r3) goto L74
            r3 = r9[r2]     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            boolean r4 = android.text.TextUtils.isEmpty(r3)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            if (r4 == 0) goto L29
            com.facebook.secure.switchoff.IntentCriteria r3 = new com.facebook.secure.switchoff.IntentCriteria     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            r3.<init>()     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            goto L69
        L29:
            int r4 = r3.codePointAt(r0)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            java.lang.String r5 = "Criteria specification is not valid"
            r6 = 33
            r7 = 1
            if (r4 == r6) goto L4a
            r8 = 42
            if (r4 == r8) goto L43
            r8 = 58
            if (r4 != r8) goto L3d
            goto L4a
        L3d:
            java.lang.IllegalArgumentException r9 = new java.lang.IllegalArgumentException     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            r9.<init>(r5)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            throw r9     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
        L43:
            r4 = 0
            java.lang.String r3 = r3.substring(r7)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            r7 = 0
            goto L5f
        L4a:
            int r8 = r3.indexOf(r4, r7)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            if (r8 < 0) goto L6e
            java.lang.String r5 = r3.substring(r7, r8)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            int r8 = r8 + 1
            java.lang.String r3 = r3.substring(r8)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            if (r4 != r6) goto L5d
            goto L5e
        L5d:
            r7 = 0
        L5e:
            r4 = r5
        L5f:
            android.content.IntentFilter r3 = createIntentFilter(r3)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            com.facebook.secure.switchoff.IntentCriteria r5 = new com.facebook.secure.switchoff.IntentCriteria     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            r5.<init>(r10, r4, r7, r3)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            r3 = r5
        L69:
            r1[r2] = r3     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            int r2 = r2 + 1
            goto L18
        L6e:
            java.lang.IllegalArgumentException r9 = new java.lang.IllegalArgumentException     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            r9.<init>(r5)     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
            throw r9     // Catch: java.lang.IllegalArgumentException -> L75 java.io.IOException -> L77
        L74:
            return r1
        L75:
            r9 = move-exception
            goto L78
        L77:
            r9 = move-exception
        L78:
            java.lang.String r10 = "IntentCriteria"
            java.lang.String r1 = "Error parsing switch-off criteria."
            android.util.Log.e(r10, r1, r9)
            com.facebook.secure.switchoff.IntentCriteria[] r9 = new com.facebook.secure.switchoff.IntentCriteria[r0]
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentCriteria.parseIntentCriteria(java.lang.String, android.content.Context):com.facebook.secure.switchoff.IntentCriteria[]");
    }

    private static IntentFilter createIntentFilter(String str) throws XmlPullParserException, IOException {
        if (TextUtils.isEmpty(str)) {
            return null;
        }
        IntentFilter intentFilter = new IntentFilter();
        try {
            XmlPullParserFactory xmlPullParserFactoryNewInstance = XmlPullParserFactory.newInstance();
            xmlPullParserFactoryNewInstance.setNamespaceAware(true);
            XmlPullParser xmlPullParserNewPullParser = xmlPullParserFactoryNewInstance.newPullParser();
            xmlPullParserNewPullParser.setInput(new StringReader(str));
            intentFilter.readFromXml(xmlPullParserNewPullParser);
            return intentFilter;
        } catch (XmlPullParserException e) {
            throw new IOException("Something went wrong with the parser", e);
        }
    }
}

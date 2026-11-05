package com.facebook.secure.switchoff;

import android.content.ContentResolver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.text.TextUtils;
import android.util.Log;
import java.io.IOException;
import java.io.StringReader;
import javax.annotation.Nullable;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;

/* loaded from: classes.dex */
public class IntentCriteria {
    private final String mEndpointClassName;
    private final IntentFilter mIntentFilter;
    private final boolean mNegativeIntentFilter;
    private ContentResolver mResolver;

    public IntentCriteria() {
        this.mResolver = null;
        this.mEndpointClassName = "";
        this.mNegativeIntentFilter = false;
        this.mIntentFilter = null;
    }

    public IntentCriteria(ContentResolver contentResolver, String str, boolean z, IntentFilter intentFilter) {
        this.mResolver = contentResolver;
        this.mEndpointClassName = str;
        this.mNegativeIntentFilter = str != null && z;
        this.mIntentFilter = intentFilter;
    }

    public boolean matchesEndpointNameAndIntentFilter(Object obj, Intent intent) {
        return matchesEndpointName(obj) && matchesIntentFilter(intent);
    }

    public boolean matchesEndpointName(Object obj) {
        String str = this.mEndpointClassName;
        return str == null || str.equals(obj.getClass().getName());
    }

    private boolean matchesIntentFilter(Intent intent) {
        IntentFilter intentFilter = this.mIntentFilter;
        if (intentFilter == null) {
            return true;
        }
        boolean z = intentFilter.match(this.mResolver, intent, false, "TAG") > 0;
        return this.mNegativeIntentFilter ? !z : z;
    }

    public static IntentCriteria[] parseIntentCriteria(String str, Context context) {
        try {
            return parseMultiple(context.getContentResolver(), str);
        } catch (IOException | IllegalArgumentException e) {
            Log.e("IntentCriteria", "Error parsing switch-off criteria.", e);
            return new IntentCriteria[0];
        }
    }

    public static IntentCriteria[] parseMultiple(ContentResolver contentResolver, String str) throws IOException {
        if (TextUtils.isEmpty(str)) {
            return new IntentCriteria[0];
        }
        String[] strArrSplit = str.split("\\^\\^\\^");
        IntentCriteria[] intentCriteriaArr = new IntentCriteria[strArrSplit.length];
        for (int i = 0; i < intentCriteriaArr.length; i++) {
            intentCriteriaArr[i] = parse(contentResolver, strArrSplit[i]);
        }
        return intentCriteriaArr;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0033  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.facebook.secure.switchoff.IntentCriteria parse(android.content.ContentResolver r6, java.lang.String r7) throws java.io.IOException {
        /*
            boolean r0 = android.text.TextUtils.isEmpty(r7)
            if (r0 == 0) goto Lc
            com.facebook.secure.switchoff.IntentCriteria r6 = new com.facebook.secure.switchoff.IntentCriteria
            r6.<init>()
            return r6
        Lc:
            r0 = 0
            int r1 = r7.codePointAt(r0)
            java.lang.String r2 = "Criteria specification is not valid"
            r3 = 33
            r4 = 1
            if (r1 == r3) goto L2d
            r5 = 42
            if (r1 == r5) goto L27
            r5 = 58
            if (r1 != r5) goto L21
            goto L2d
        L21:
            java.lang.IllegalArgumentException r6 = new java.lang.IllegalArgumentException
            r6.<init>(r2)
            throw r6
        L27:
            r1 = 0
            java.lang.String r7 = r7.substring(r4)
            goto L40
        L2d:
            int r5 = r7.indexOf(r1, r4)
            if (r5 < 0) goto L4a
            java.lang.String r2 = r7.substring(r4, r5)
            int r5 = r5 + r4
            java.lang.String r7 = r7.substring(r5)
            if (r1 != r3) goto L3f
            r0 = 1
        L3f:
            r1 = r2
        L40:
            android.content.IntentFilter r7 = createIntentFilter(r7)
            com.facebook.secure.switchoff.IntentCriteria r2 = new com.facebook.secure.switchoff.IntentCriteria
            r2.<init>(r6, r1, r0, r7)
            return r2
        L4a:
            java.lang.IllegalArgumentException r6 = new java.lang.IllegalArgumentException
            r6.<init>(r2)
            throw r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.switchoff.IntentCriteria.parse(android.content.ContentResolver, java.lang.String):com.facebook.secure.switchoff.IntentCriteria");
    }

    @Nullable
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

package com.facebook.secure.switchoff;

import android.content.ContentResolver;
import android.content.IntentFilter;
import android.text.TextUtils;
import java.io.IOException;
import java.io.StringReader;
import javax.annotation.Nullable;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;

/* loaded from: classes.dex */
public class IntentCriteria {
    public final String mEndpointClassName;
    public final IntentFilter mIntentFilter;
    public final boolean mNegativeIntentFilter;
    public ContentResolver mResolver;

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

    @Nullable
    public static IntentFilter createIntentFilter(String str) throws IOException {
        if (TextUtils.isEmpty(str)) {
            return null;
        }
        IntentFilter intentFilter = new IntentFilter();
        try {
            XmlPullParserFactory newInstance = XmlPullParserFactory.newInstance();
            newInstance.setNamespaceAware(true);
            XmlPullParser newPullParser = newInstance.newPullParser();
            newPullParser.setInput(new StringReader(str));
            intentFilter.readFromXml(newPullParser);
            return intentFilter;
        } catch (XmlPullParserException e) {
            throw new IOException("Something went wrong with the parser", e);
        }
    }

    public static IntentCriteria parse(ContentResolver contentResolver, String str) throws IOException {
        String substring;
        String substring2;
        if (TextUtils.isEmpty(str)) {
            return new IntentCriteria();
        }
        boolean z = false;
        int codePointAt = str.codePointAt(0);
        if (codePointAt != 33) {
            if (codePointAt == 42) {
                substring = null;
                substring2 = str.substring(1);
                return new IntentCriteria(contentResolver, substring, z, createIntentFilter(substring2));
            }
            if (codePointAt != 58) {
                throw new IllegalArgumentException("Criteria specification is not valid");
            }
        }
        int indexOf = str.indexOf(codePointAt, 1);
        if (indexOf >= 0) {
            substring = str.substring(1, indexOf);
            substring2 = str.substring(indexOf + 1);
            if (codePointAt == 33) {
                z = true;
            }
            return new IntentCriteria(contentResolver, substring, z, createIntentFilter(substring2));
        }
        throw new IllegalArgumentException("Criteria specification is not valid");
    }
}

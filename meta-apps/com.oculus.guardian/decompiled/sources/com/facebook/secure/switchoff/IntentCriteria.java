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
    public static final String MULTIPLE_CRITERIA_SEPARATOR = "^^^";
    public static final String MULTIPLE_CRITERIA_SEPARATOR_REGEX = "\\^\\^\\^";
    private static final String TAG = "IntentCriteria";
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

    public IntentCriteria(ContentResolver resolver, String endpointClassName, boolean negativeIntentFilter, IntentFilter filter) {
        this.mResolver = resolver;
        this.mEndpointClassName = endpointClassName;
        this.mNegativeIntentFilter = endpointClassName != null && negativeIntentFilter;
        this.mIntentFilter = filter;
    }

    public boolean matchesEndpointNameAndIntentFilter(Object endpoint, Intent intent) {
        return matchesEndpointName(endpoint) && matchesIntentFilter(intent);
    }

    public boolean matchesEndpointName(Object endpoint) {
        String str = this.mEndpointClassName;
        return str == null || str.equals(endpoint.getClass().getName());
    }

    private boolean matchesIntentFilter(Intent intent) {
        IntentFilter intentFilter = this.mIntentFilter;
        if (intentFilter == null) {
            return true;
        }
        int result = intentFilter.match(this.mResolver, intent, false, "TAG");
        boolean matches = result > 0;
        return this.mNegativeIntentFilter ? !matches : matches;
    }

    public static IntentCriteria[] parseIntentCriteria(String criteriaString, Context context) {
        try {
            return parseMultiple(context.getContentResolver(), criteriaString);
        } catch (IOException | IllegalArgumentException e) {
            Log.e(TAG, "Error parsing switch-off criteria.", e);
            return new IntentCriteria[0];
        }
    }

    public static IntentCriteria[] parseMultiple(ContentResolver resolver, String value) throws IOException {
        if (TextUtils.isEmpty(value)) {
            return new IntentCriteria[0];
        }
        String[] criterias = value.split(MULTIPLE_CRITERIA_SEPARATOR_REGEX);
        IntentCriteria[] result = new IntentCriteria[criterias.length];
        for (int i = 0; i < result.length; i++) {
            result[i] = parse(resolver, criterias[i]);
        }
        return result;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x004f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public static IntentCriteria parse(ContentResolver resolver, String value) throws XmlPullParserException, IOException {
        int pos;
        boolean negative;
        String endpointClassName;
        String endpointClassName2;
        if (TextUtils.isEmpty(value)) {
            return new IntentCriteria();
        }
        int type = value.codePointAt(0);
        if (type == 33) {
            pos = value.indexOf(type, 1);
            if (pos >= 0) {
                throw new IllegalArgumentException("Criteria specification is not valid");
            }
            String endpointClassName3 = value.substring(1, pos);
            String intentFilterString = value.substring(pos + 1);
            negative = type == 33;
            endpointClassName = endpointClassName3;
            endpointClassName2 = intentFilterString;
        } else if (type == 42) {
            endpointClassName = null;
            endpointClassName2 = value.substring(1);
            negative = false;
        } else {
            if (type != 58) {
                throw new IllegalArgumentException("Criteria specification is not valid");
            }
            pos = value.indexOf(type, 1);
            if (pos >= 0) {
            }
        }
        IntentFilter intentFilter = createIntentFilter(endpointClassName2);
        return new IntentCriteria(resolver, endpointClassName, negative, intentFilter);
    }

    @Nullable
    private static IntentFilter createIntentFilter(String filterString) throws XmlPullParserException, IOException {
        if (TextUtils.isEmpty(filterString)) {
            return null;
        }
        IntentFilter result = new IntentFilter();
        try {
            XmlPullParserFactory factory = XmlPullParserFactory.newInstance();
            factory.setNamespaceAware(true);
            XmlPullParser xpp = factory.newPullParser();
            xpp.setInput(new StringReader(filterString));
            result.readFromXml(xpp);
            return result;
        } catch (XmlPullParserException xppe) {
            throw new IOException("Something went wrong with the parser", xppe);
        }
    }
}

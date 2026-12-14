package com.facebook.errorreporting.lacrima.sender.post.jre;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import android.content.Context;
import android.net.Uri;
import com.facebook.acra.util.ACRAResponse;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.InputStreamField;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.properties.FilterReportPropertyIterator;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import com.facebook.errorreporting.lacrima.common.properties.ReportPropertyIteratorFromMemory;
import com.facebook.errorreporting.lacrima.sender.post.BatchInfo;
import com.facebook.errorreporting.lacrima.sender.post.HttpPostSender;
import com.facebook.errorreporting.lacrima.sender.post.networkutil.NetworkUtil;
import com.facebook.errorreporting.lacrima.sender.sanitizer.ReportSanitizer;
import java.io.File;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Properties;

/* loaded from: classes.dex */
public class HttpURLConnectionSender implements HttpPostSender {
    public static final String CONSENT_CHOICE_PARAM = "consent_choice";
    public static final List FIELDS_TO_EXTRACT = Arrays.asList("log_type", "build_id", "app_id", "user_id", "device_id", ReportField.HAS_CONSENT.mName);
    public static final int HAS_CONSENT_POSITION = 5;
    public static final String OPTIONAL_ALLOWED = "0";
    public static final String REQUIRED_ONLY = "1";
    public static final String SCHEMA_TYPE_LACRIMA = "LACRIMA";
    public static final String SCHEMA_TYPE_PARAM = "schema_type";
    public static final String SCHEMA_VERSION_PARAM = "schema_version";
    public static final String TAG = "lacrima";
    public static final int USER_ID_POSITION = 3;
    public final Uri mCrashReportEndpoint;
    public final HttpConnectionProvider mHttpConnectionProvider;
    public final ReportSanitizer mReportSanitizer;
    public final String mUserAgent;

    public boolean send(IReportPropertyIterator iReportPropertyIterator, Map map, int i) {
        ReportSanitizer reportSanitizer = this.mReportSanitizer;
        if (reportSanitizer != null) {
            iReportPropertyIterator = reportSanitizer.getSanitizedIterator(iReportPropertyIterator);
            map = reportSanitizer.sanitizeInputStream(map);
        }
        FilterReportPropertyIterator filterReportPropertyIterator = new FilterReportPropertyIterator(iReportPropertyIterator) { // from class: com.facebook.errorreporting.lacrima.sender.post.jre.HttpURLConnectionSender.1
            @Override // com.facebook.errorreporting.lacrima.common.properties.FilterReportPropertyIterator
            public boolean doFilter(IReportPropertyIterator.ReportProperty reportProperty) {
                String str;
                if (!HttpURLConnectionSender.FIELDS_TO_EXTRACT.contains(reportProperty.key) || (str = reportProperty.key) == null) {
                    return true;
                }
                String str2 = reportProperty.value;
                if (str2 != null && !str2.equals("")) {
                    return true;
                }
                reportProperty.value = str.endsWith("id") ? "0" : "unknown";
                return true;
            }
        };
        RelHttpRequest relHttpRequest = new RelHttpRequest(this.mCrashReportEndpoint, this.mUserAgent, this.mHttpConnectionProvider);
        List list = FIELDS_TO_EXTRACT;
        String[] propertyValues = filterReportPropertyIterator.getPropertyValues(list);
        HashMap A11 = AnonymousClass001.A11();
        String str = propertyValues[3];
        if (str != null && !str.equals("") && !str.equals("0")) {
            A11.put("Cookie", AnonymousClass000.A0k(str, AnonymousClass000.A0n("c_user=")));
        }
        relHttpRequest.mHeaders = A11;
        HashMap A112 = AnonymousClass001.A11();
        for (int i2 = 0; i2 < propertyValues.length; i2++) {
            if (i2 == 5) {
                A112.put(CONSENT_CHOICE_PARAM, "true".equals(propertyValues[i2]) ? "0" : "1");
            } else {
                A112.put(list.get(i2), propertyValues[i2]);
            }
        }
        Properties properties = new Properties();
        properties.setProperty("attempt_count", String.valueOf(i));
        properties.put("property_count", String.valueOf(filterReportPropertyIterator.getPropertyCount()));
        filterReportPropertyIterator.addFromProperties(properties);
        A112.put(SCHEMA_VERSION_PARAM, String.valueOf(ReportField.SCHEMA_VERSION));
        A112.put(SCHEMA_TYPE_PARAM, SCHEMA_TYPE_LACRIMA);
        ACRAResponse aCRAResponse = new ACRAResponse();
        relHttpRequest.sendPost(A112, filterReportPropertyIterator, map, aCRAResponse);
        return aCRAResponse.mStatus == 200;
    }

    public HttpURLConnectionSender(Uri uri, String str, HttpConnectionProvider httpConnectionProvider, ReportSanitizer reportSanitizer) {
        this.mUserAgent = str;
        this.mCrashReportEndpoint = uri;
        this.mHttpConnectionProvider = httpConnectionProvider;
        this.mReportSanitizer = reportSanitizer;
    }

    @Override // com.facebook.errorreporting.lacrima.sender.post.HttpPostSender
    public boolean canSend(Context context, BatchInfo batchInfo) {
        return NetworkUtil.isConnectedToNetwork(context);
    }

    public boolean doSend(IReportPropertyIterator iReportPropertyIterator, Map map, int i, BatchInfo batchInfo) {
        HashMap A11 = AnonymousClass001.A11();
        try {
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                File file = (File) A17.getValue();
                if (file.exists()) {
                    A11.put((String) A17.getKey(), new InputStreamField(AnonymousClass003.A0K(file), true, true, file.length()));
                } else {
                    C0Ki.A0C("lacrima", "Attachment missing: %s %s", A17.getKey(), file.getPath());
                }
            }
            return send(iReportPropertyIterator, A11, i);
        } finally {
            Iterator A10 = AnonymousClass002.A10(A11);
            while (A10.hasNext()) {
                ((InputStreamField) A10.next()).mInputStream.close();
            }
        }
    }

    public boolean doSend(Properties properties, Map map, int i, BatchInfo batchInfo) {
        return doSend(new ReportPropertyIteratorFromMemory(properties), map, i, batchInfo);
    }

    @Override // com.facebook.errorreporting.lacrima.sender.post.HttpPostSender
    public final boolean send(String str, File file, IReportPropertyIterator iReportPropertyIterator, Map map, int i, BatchInfo batchInfo) {
        return doSend(iReportPropertyIterator, map, i, batchInfo);
    }
}

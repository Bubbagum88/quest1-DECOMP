package com.facebook.acra.sender;

import android.net.Uri;
import com.facebook.acra.ACRA;
import com.facebook.acra.CrashReportData;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.constants.ReportField;
import com.facebook.acra.util.ACRAResponse;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.HttpRequest;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.acra.util.InputStreamField;
import com.facebook.acra.util.OutputStreamFactory;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.OutputStream;
import java.net.Proxy;
import java.net.URL;
import java.util.HashMap;
import java.util.Map;
import java.util.zip.GZIPOutputStream;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseHttpPostSender implements FlexibleReportSender {
    public final AcraReportingConfig mConfig;
    public Uri mCrashReportEndpoint;

    @Nullable
    public OutputStreamFactory mOutputStreamFactory;

    @Nullable
    public Proxy mProxy;
    public boolean mSkipSslCertChecks;
    public boolean mUseMultipartPost;

    public abstract HttpConnectionProvider getConnectionProvider(@Nullable Proxy proxy);

    public BaseHttpPostSender(AcraReportingConfig acraReportingConfig) {
        this.mConfig = acraReportingConfig;
        this.mCrashReportEndpoint = Uri.parse(acraReportingConfig.crashReportUrl());
    }

    @Override // com.facebook.acra.sender.ReportSender
    public void send(CrashReportData crashReportData) throws ReportSenderException {
        try {
            sendInternal(crashReportData);
        } catch (Throwable th) {
            throw new ReportSenderException("Error while sending report to Http Post Form.", th);
        }
    }

    private void sendInternal(CrashReportData crashReportData) throws IOException {
        Proxy proxy;
        URL url = new URL(this.mCrashReportEndpoint.toString());
        BLog.d(ACRA.LOG_TAG, "Connect to %s", url.toString());
        if (this.mConfig.allowProxy()) {
            proxy = this.mProxy;
        } else {
            proxy = null;
        }
        HttpConnectionProvider connectionProvider = getConnectionProvider(proxy);
        String userAgent = ACRA.mConfig.getUserAgent();
        HashMap hashMap = new HashMap();
        String str = crashReportData.containsKey(ReportField.UID) ? crashReportData.get(ReportField.UID) : null;
        if (str != null && !str.equals("") && !str.equals("0")) {
            hashMap.put("Cookie", "c_user=" + str);
        }
        if (this.mUseMultipartPost) {
            HttpRequestMultipart httpRequestMultipart = new HttpRequestMultipart(connectionProvider);
            httpRequestMultipart.mHeaders = hashMap;
            Map<String, InputStreamField> map = crashReportData.mInputStreamFields;
            ACRAResponse aCRAResponse = new ACRAResponse();
            OutputStreamFactory outputStreamFactory = this.mOutputStreamFactory;
            if (outputStreamFactory == null) {
                outputStreamFactory = new OutputStreamFactory() { // from class: com.facebook.acra.sender.BaseHttpPostSender.1
                    @Override // com.facebook.acra.util.OutputStreamFactory
                    public OutputStream create(OutputStream outputStream) throws IOException {
                        return new GZIPOutputStream(outputStream);
                    }

                    @Override // com.facebook.acra.util.OutputStreamFactory
                    public void finish(OutputStream outputStream) throws IOException {
                        ((GZIPOutputStream) outputStream).finish();
                    }
                };
            }
            httpRequestMultipart.sendPost(url, crashReportData, map, aCRAResponse, userAgent, outputStreamFactory);
            return;
        }
        HttpRequest httpRequest = new HttpRequest(connectionProvider);
        httpRequest.mHeaders = hashMap;
        httpRequest.sendPost(url, crashReportData, new ACRAResponse(), userAgent);
    }

    @Override // com.facebook.acra.sender.FlexibleReportSender
    public boolean setHost(String str) {
        if (str == null || str.equals("")) {
            return false;
        }
        if (str.equals(this.mCrashReportEndpoint.getHost())) {
            return true;
        }
        this.mCrashReportEndpoint = this.mCrashReportEndpoint.buildUpon().authority(str).build();
        return true;
    }

    public void setOutputStreamFactory(OutputStreamFactory outputStreamFactory) {
        this.mOutputStreamFactory = outputStreamFactory;
    }

    @Override // com.facebook.acra.sender.FlexibleReportSender
    public void setProxy(@Nullable Proxy proxy) {
        this.mProxy = proxy;
    }

    @Override // com.facebook.acra.sender.FlexibleReportSender
    public void setSkipSslCertsChecks(boolean z) {
        this.mSkipSslCertChecks = z;
    }

    public void setUseMultipartPost(boolean z) {
        this.mUseMultipartPost = z;
    }

    @Override // com.facebook.acra.sender.ReportSender
    public boolean supportsMultipart() {
        return this.mUseMultipartPost;
    }
}

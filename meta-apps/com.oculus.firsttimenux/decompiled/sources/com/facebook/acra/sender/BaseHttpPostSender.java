package com.facebook.acra.sender;

import android.net.Uri;
import com.facebook.acra.ACRA;
import com.facebook.acra.CrashReportData;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.util.ACRAResponse;
import com.facebook.acra.util.HttpConnectionProvider;
import com.facebook.acra.util.HttpRequest;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.acra.util.InputStreamField;
import com.facebook.acra.util.OutputStreamFactory;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.build.BuildConfig;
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
    protected final AcraReportingConfig mConfig;
    private Uri mCrashReportEndpoint;

    @Nullable
    private OutputStreamFactory mOutputStreamFactory;

    @Nullable
    private Proxy mProxy;
    protected boolean mSkipSslCertChecks;
    private boolean mUseMultipartPost;

    protected abstract HttpConnectionProvider getConnectionProvider(@Nullable Proxy proxy);

    public BaseHttpPostSender(AcraReportingConfig acraReportingConfig) {
        this.mConfig = acraReportingConfig;
        this.mCrashReportEndpoint = Uri.parse(this.mConfig.crashReportUrl());
    }

    @Override // com.facebook.acra.sender.FlexibleReportSender
    public final boolean setHost(String str) {
        if (str == null || str.equals(BuildConfig.PROVIDER_SUFFIX)) {
            return false;
        }
        if (str.equals(this.mCrashReportEndpoint.getHost())) {
            return true;
        }
        this.mCrashReportEndpoint = this.mCrashReportEndpoint.buildUpon().authority(str).build();
        return true;
    }

    @Override // com.facebook.acra.sender.FlexibleReportSender
    public final void setSkipSslCertsChecks(boolean z) {
        this.mSkipSslCertChecks = z;
    }

    @Override // com.facebook.acra.sender.ReportSender
    public final boolean supportsMultipart() {
        return this.mUseMultipartPost;
    }

    @Override // com.facebook.acra.sender.ReportSender
    public final void send(CrashReportData crashReportData) throws ReportSenderException {
        OutputStreamFactory outputStreamFactory;
        try {
            URL url = new URL(this.mCrashReportEndpoint.toString());
            BLog.d(ACRA.LOG_TAG, "Connect to %s", url.toString());
            HttpConnectionProvider connectionProvider = getConnectionProvider(this.mConfig.allowProxy() ? this.mProxy : null);
            String userAgent = ACRA.getConfig().getUserAgent();
            HashMap hashMap = new HashMap();
            String str = crashReportData.containsKey("UID") ? crashReportData.get("UID") : null;
            if (str != null && !str.equals(BuildConfig.PROVIDER_SUFFIX) && !str.equals("0")) {
                hashMap.put("Cookie", "c_user=" + str);
            }
            if (this.mUseMultipartPost) {
                HttpRequestMultipart httpRequestMultipart = new HttpRequestMultipart(connectionProvider);
                httpRequestMultipart.mHeaders = hashMap;
                Map<String, InputStreamField> map = crashReportData.mInputStreamFields;
                ACRAResponse aCRAResponse = new ACRAResponse();
                if (this.mOutputStreamFactory == null) {
                    outputStreamFactory = new OutputStreamFactory() { // from class: com.facebook.acra.sender.BaseHttpPostSender.1
                        @Override // com.facebook.acra.util.OutputStreamFactory
                        public final OutputStream create(OutputStream outputStream) throws IOException {
                            return new GZIPOutputStream(outputStream);
                        }

                        @Override // com.facebook.acra.util.OutputStreamFactory
                        public final void finish(OutputStream outputStream) throws IOException {
                            ((GZIPOutputStream) outputStream).finish();
                        }
                    };
                } else {
                    outputStreamFactory = this.mOutputStreamFactory;
                }
                httpRequestMultipart.sendPost(url, crashReportData, map, aCRAResponse, userAgent, outputStreamFactory);
                return;
            }
            HttpRequest httpRequest = new HttpRequest(connectionProvider);
            httpRequest.mHeaders = hashMap;
            httpRequest.sendPost(url, crashReportData, new ACRAResponse(), userAgent);
        } catch (Throwable th) {
            throw new ReportSenderException("Error while sending report to Http Post Form.", th);
        }
    }
}

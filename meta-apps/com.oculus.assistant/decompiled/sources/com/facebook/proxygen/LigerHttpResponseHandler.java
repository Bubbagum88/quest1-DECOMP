package com.facebook.proxygen;

import X.AnonymousClass000;
import X.C0JA;
import X.C0S9;
import X.C0SA;
import X.C10c;
import X.C136915m;
import com.facebook.profilo.logger.api.ProfiloLogger;
import com.facebook.proxygen.HTTPRequestError;
import com.google.common.base.Preconditions;
import java.io.IOException;
import org.apache.http.Header;
import org.apache.http.HttpResponse;
import org.apache.http.HttpVersion;
import org.apache.http.entity.InputStreamEntity;

/* loaded from: classes2.dex */
public class LigerHttpResponseHandler implements HTTPResponseHandler {
    public static final String DEFAULT_REASON = "empty";
    public static final String ERROR_ON_BODY = "error_on_body";
    public static final String ERROR_ON_EOM = "error_on_eom";
    public static final String ERROR_ON_ERROR = "error_on_error";
    public static final String ERROR_ON_RESPONSE = "error_on_response";
    public static final long MAX_WAIT_TIME_MILLIS = 60000;
    public final ReadBuffer mBuffer;
    public ReadBufferInputStream mBufferInputStream;
    public final StackTraceElement[] mCallerStackTrace;
    public final C0JA mErrorReporter;
    public TraceEventHandler mEventHandler;
    public final Object mHeadersArrivedCondition;
    public final String mHostname;
    public final C10c mHttpFlowStatistics;
    public long mLoomLogId;
    public int mLoomMatchId;
    public HttpNetworkException mNetworkException;
    public volatile ReadState mReadState;
    public final RequestStatsObserver mRequestStatsObserver;
    public HttpResponse mResponse;
    public final boolean mShallIncludeCallerInErrorStacktrace;

    public enum ReadState {
        NO_RESPONSE,
        HEADERS_ARRIVED,
        BODY_ARRIVED,
        RESPONSE_COMPLETED,
        ERROR
    }

    private long getContentLength(HttpResponse httpResponse) {
        Header firstHeader = httpResponse.getFirstHeader("Content-Length");
        if (firstHeader == null) {
            return -1L;
        }
        try {
            return Long.parseLong(firstHeader.getValue());
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    private void handleBody() {
        ReadState readState = ReadState.HEADERS_ARRIVED;
        ReadState readState2 = ReadState.BODY_ARRIVED;
        verifyState(readState, readState2);
        this.mBufferInputStream.onBody();
        this.mReadState = readState2;
    }

    private void handleEOM() {
        if (this.mHttpFlowStatistics != null) {
            throw AnonymousClass000.A0B("setRequestStatus");
        }
        verifyState(ReadState.HEADERS_ARRIVED, ReadState.BODY_ARRIVED);
        this.mReadState = ReadState.RESPONSE_COMPLETED;
        this.mBufferInputStream.onEOM();
        RequestStats requestStats = this.mRequestStatsObserver.getRequestStats();
        this.mLoomMatchId = ProfiloLogger.A03();
        if (requestStats != null) {
            this.mEventHandler.decorateStatistics(requestStats, this.mLoomLogId);
        }
    }

    private void handleError(HTTPRequestError hTTPRequestError) {
        if (hTTPRequestError == null) {
            hTTPRequestError = new HTTPRequestError("Error is null", HTTPRequestError.HTTPRequestStage.Unknown, HTTPRequestError.ProxygenError.Unknown);
        }
        if (this.mHttpFlowStatistics != null) {
            throw AnonymousClass000.A0B("setRequestStatus");
        }
        RequestStats requestStats = this.mRequestStatsObserver.getRequestStats();
        this.mLoomMatchId = ProfiloLogger.A04();
        if (requestStats != null) {
            this.mEventHandler.decorateStatistics(requestStats, this.mLoomLogId);
        }
        this.mReadState = ReadState.ERROR;
        HttpNetworkException httpNetworkException = new HttpNetworkException(hTTPRequestError);
        this.mNetworkException = httpNetworkException;
        if (this.mShallIncludeCallerInErrorStacktrace) {
            httpNetworkException.setStackTrace(this.mCallerStackTrace);
        }
        ReadBufferInputStream readBufferInputStream = this.mBufferInputStream;
        if (readBufferInputStream != null) {
            readBufferInputStream.setError(this.mNetworkException);
        }
    }

    private void handleOnResponse(int i, String str, Header[] headerArr) {
        HttpResponse httpResponse;
        int i2 = 0;
        verifyState(ReadState.NO_RESPONSE);
        this.mLoomMatchId = ProfiloLogger.A05();
        if (str == null) {
            str = DEFAULT_REASON;
        }
        if (headerArr == null) {
            headerArr = new Header[0];
        }
        this.mResponse = new LigerResponse(HttpVersion.HTTP_1_1, i, str);
        while (true) {
            int length = headerArr.length;
            httpResponse = this.mResponse;
            if (i2 >= length) {
                break;
            }
            httpResponse.addHeader(headerArr[i2]);
            i2++;
        }
        long contentLength = getContentLength(httpResponse);
        ReadBufferInputStream readBufferInputStream = new ReadBufferInputStream(this.mBuffer);
        this.mBufferInputStream = readBufferInputStream;
        InputStreamEntity inputStreamEntity = new InputStreamEntity(readBufferInputStream, contentLength);
        Header firstHeader = this.mResponse.getFirstHeader("Content-Encoding");
        if (firstHeader != null) {
            inputStreamEntity.setContentEncoding(firstHeader.getValue());
        }
        Header firstHeader2 = this.mResponse.getFirstHeader("Content-Type");
        if (firstHeader2 != null) {
            inputStreamEntity.setContentType(firstHeader2.getValue());
        }
        this.mResponse.setEntity(inputStreamEntity);
        this.mReadState = ReadState.HEADERS_ARRIVED;
    }

    private void verifyState(ReadState... readStateArr) {
        Preconditions.checkState(C0SA.A0j(this.mReadState, ReadState.ERROR));
        boolean z = false;
        for (ReadState readState : readStateArr) {
            z |= C0S9.A1T(this.mReadState, readState);
        }
        Preconditions.checkState(z);
    }

    private void waitForHeaders() {
        synchronized (this.mHeadersArrivedCondition) {
            while (this.mReadState.compareTo(ReadState.HEADERS_ARRIVED) < 0) {
                try {
                    this.mHeadersArrivedCondition.wait(MAX_WAIT_TIME_MILLIS);
                } catch (InterruptedException unused) {
                }
            }
        }
        HttpNetworkException httpNetworkException = this.mNetworkException;
        if (httpNetworkException != null) {
            throw httpNetworkException;
        }
        HttpResponse httpResponse = this.mResponse;
        if (httpResponse == null || httpResponse.getStatusLine() == null) {
            HttpResponse httpResponse2 = this.mResponse;
            StringBuilder A0L = AnonymousClass000.A0L();
            A0L.append(httpResponse2 == null ? "null response received at: " : "null response status line received: ");
            throw new C136915m(AnonymousClass000.A0E(this.mReadState, A0L));
        }
    }

    @Override // com.facebook.proxygen.HTTPResponseHandler
    public void onError(HTTPRequestError hTTPRequestError) {
        Object obj;
        synchronized (this.mHeadersArrivedCondition) {
            try {
                handleError(hTTPRequestError);
                obj = this.mHeadersArrivedCondition;
            } catch (Throwable unused) {
                obj = this.mHeadersArrivedCondition;
            }
            obj.notifyAll();
        }
    }

    @Override // com.facebook.proxygen.HTTPResponseHandler
    public void onResponse(int i, String str, Header[] headerArr) {
        Object obj;
        synchronized (this.mHeadersArrivedCondition) {
            try {
                handleOnResponse(i, str, headerArr);
                obj = this.mHeadersArrivedCondition;
            } catch (Throwable unused) {
                obj = this.mHeadersArrivedCondition;
            }
            obj.notifyAll();
        }
    }

    public LigerHttpResponseHandler(String str, ReadBuffer readBuffer, TraceEventHandler traceEventHandler, C0JA c0ja, RequestStatsObserver requestStatsObserver, C10c c10c, boolean z) {
        this.mReadState = ReadState.NO_RESPONSE;
        this.mHeadersArrivedCondition = new Object();
        Preconditions.checkState(AnonymousClass000.A0l(readBuffer));
        Preconditions.checkState(traceEventHandler != null);
        this.mHostname = str;
        this.mBuffer = readBuffer;
        this.mEventHandler = traceEventHandler;
        this.mErrorReporter = c0ja;
        this.mRequestStatsObserver = requestStatsObserver;
        this.mHttpFlowStatistics = c10c;
        this.mShallIncludeCallerInErrorStacktrace = z;
        this.mCallerStackTrace = new IOException().getStackTrace();
    }

    public HttpResponse getResponse() {
        waitForHeaders();
        return this.mResponse;
    }

    @Override // com.facebook.proxygen.HTTPResponseHandler
    public void onBody() {
        try {
            handleBody();
        } catch (Throwable unused) {
        }
    }

    @Override // com.facebook.proxygen.HTTPResponseHandler
    public void onEOM() {
        try {
            handleEOM();
        } catch (Throwable unused) {
        }
    }

    private void logException(String str, Throwable th) {
    }

    public LigerHttpResponseHandler(String str, ReadBuffer readBuffer, TraceEventHandler traceEventHandler, C0JA c0ja, RequestStatsObserver requestStatsObserver, C10c c10c, int i, String str2, boolean z) {
        this(str, readBuffer, traceEventHandler, c0ja, requestStatsObserver, c10c, z);
        this.mLoomLogId = i;
        this.mLoomMatchId = -1;
        this.mLoomMatchId = ProfiloLogger.A00();
        this.mLoomMatchId = ProfiloLogger.A01();
        this.mLoomMatchId = ProfiloLogger.A02();
    }
}

package kotlin;

import com.facebook.msys.mci.DataTask;
import com.facebook.msys.mci.DataTaskListener;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NetworkUtils;
import com.facebook.msys.mci.UrlRequest;
import com.facebook.msys.mci.UrlResponse;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.net.HttpURLConnection;
import java.util.concurrent.RejectedExecutionException;

/* renamed from: X.2LK, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2LK implements DataTaskListener {
    public final /* synthetic */ C2LI A00;

    public C2LK(C2LI c2li) {
        this.A00 = c2li;
    }

    @Override // com.facebook.msys.mci.DataTaskListener
    public final void onCancelDataTask(String str, NetworkSession networkSession) {
        C2LM c2lm = this.A00.A04.get(str);
        if (c2lm != null) {
            C2LM.A00(NetworkUtils.newErrorURLResponse(c2lm.A04), c2lm, AnonymousClass001.A0J("Task cancelled."), null);
        }
    }

    @Override // com.facebook.msys.mci.DataTaskListener
    public final void onNewTask(final DataTask dataTask, final NetworkSession networkSession) {
        try {
            this.A00.A05.execute(new Runnable() { // from class: X.2LJ
                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$2$1";

                @Override // java.lang.Runnable
                public final void run() {
                    ByteArrayOutputStream byteArrayOutputStream;
                    DataTask dataTask2 = dataTask;
                    int i = dataTask2.mTaskType;
                    if (i != 0) {
                        if (i == 1) {
                            C2LI c2li = this.A00;
                            NetworkSession networkSession2 = networkSession;
                            UrlRequest urlRequest = dataTask2.mUrlRequest;
                            try {
                                File createTempFile = File.createTempFile("NetworkSessionDownload", null, c2li.A02);
                                FileOutputStream fileOutputStream = new FileOutputStream(createTempFile);
                                try {
                                    Execution.executeAsync(new C1h7(dataTask2, networkSession2, C2LI.A00(networkSession2, urlRequest, c2li, null, fileOutputStream, dataTask2.mTaskIdentifier, false, true), createTempFile, null, null), 3);
                                    fileOutputStream.close();
                                    return;
                                } catch (Throwable th) {
                                    try {
                                        fileOutputStream.close();
                                    } catch (Throwable unused) {
                                    }
                                    throw th;
                                }
                            } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e) {
                                C0P1.A04("HttpUrlConnectionNetworkSessionListenerManager", "Exception while executing handleDownloadTaskType", e);
                                Execution.executeAsync(new C1h7(dataTask2, networkSession2, NetworkUtils.newErrorURLResponse(urlRequest), null, new IOException(e), null), 3);
                                return;
                            }
                        }
                        if (i != 2) {
                            if (i != 3) {
                                if (i != 4) {
                                    throw C1Gd.A0t(C03K.A09("DataTask type ", " not yet supported", i));
                                }
                                C2LI c2li2 = this.A00;
                                try {
                                    c2li2.A04.put(dataTask2.mTaskIdentifier, new C2LM(dataTask2, networkSession, new C2LX(dataTask2, c2li2), c2li2));
                                    return;
                                } catch (IOException e2) {
                                    C0P1.A09("HttpUrlConnectionNetworkSessionListenerManager", "Failed to create StreamingUploadDataTask", e2);
                                    return;
                                }
                            }
                            C2LI c2li3 = this.A00;
                            NetworkSession networkSession3 = networkSession;
                            UrlRequest urlRequest2 = dataTask2.mUrlRequest;
                            try {
                                byteArrayOutputStream = new ByteArrayOutputStream();
                                try {
                                    Execution.executeAsync(new C1h7(dataTask2, networkSession3, C2LI.A00(networkSession3, urlRequest2, c2li3, new FileInputStream(C1Ge.A0X(dataTask2.mContentUrl.replaceFirst("file://", ""))), byteArrayOutputStream, dataTask2.mTaskIdentifier, true, false), null, null, byteArrayOutputStream.toByteArray()), 3);
                                    return;
                                } finally {
                                    try {
                                        byteArrayOutputStream.close();
                                    } catch (Throwable unused2) {
                                    }
                                }
                            } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e3) {
                                C0P1.A04("HttpUrlConnectionNetworkSessionListenerManager", "Exception while executing handleUploadTaskType", e3);
                                Execution.executeAsync(new C1h7(dataTask2, networkSession3, NetworkUtils.newErrorURLResponse(urlRequest2), null, new IOException(e3), null), 3);
                                return;
                            }
                        }
                    }
                    C2LI c2li4 = this.A00;
                    NetworkSession networkSession4 = networkSession;
                    UrlRequest urlRequest3 = dataTask2.mUrlRequest;
                    try {
                        byteArrayOutputStream = new ByteArrayOutputStream();
                        try {
                            Execution.executeAsync(new C1h7(dataTask2, networkSession4, C2LI.A00(networkSession4, urlRequest3, c2li4, null, byteArrayOutputStream, dataTask2.mTaskIdentifier, true, false), null, null, byteArrayOutputStream.toByteArray()), 3);
                        } finally {
                            try {
                                byteArrayOutputStream.close();
                            } catch (Throwable unused3) {
                            }
                        }
                    } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e4) {
                        C0P1.A04("HttpUrlConnectionNetworkSessionListenerManager", "Exception while executing handleDataTaskType", e4);
                        Execution.executeAsync(new C1h7(dataTask2, networkSession4, NetworkUtils.newErrorURLResponse(urlRequest3), null, new IOException(e4), null), 3);
                    }
                }
            });
        } catch (RejectedExecutionException e) {
            C0P1.A04("HttpUrlConnectionNetworkSessionListenerManager", "data task rejected for execution", e);
            throw e;
        }
    }

    @Override // com.facebook.msys.mci.DataTaskListener
    public final void onUpdateStreamingDataTask(final byte[] bArr, final String str, NetworkSession networkSession) {
        this.A00.A05.execute(new Runnable() { // from class: X.2LL
            public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$2$2";

            @Override // java.lang.Runnable
            public final void run() {
                final C2LM c2lm = C2LK.this.A00.A04.get(str);
                if (c2lm != null) {
                    byte[] bArr2 = bArr;
                    try {
                        final int length = bArr2.length;
                        c2lm.A00 += length;
                        for (int i = 0; i < length; i += 10240) {
                            c2lm.A05.write(bArr2, i, Math.min(10240, length - i));
                        }
                        NetworkSession networkSession2 = c2lm.A03;
                        Execution.executeAsync(new C1l3() { // from class: X.2LQ
                            public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$StreamingUploadDataTask$2";

                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super("StreamingUploadDataTask_update");
                            }

                            @Override // java.lang.Runnable
                            public final void run() {
                                C2LM c2lm2 = C2LM.this;
                                c2lm2.A03.updateDataTaskUploadProgress(c2lm2.A02.mTaskIdentifier, length, c2lm2.A00, c2lm2.A01);
                            }
                        }, 3);
                        if (c2lm.A00 < c2lm.A01) {
                            Execution.executeAsync(new C1l3() { // from class: X.2LR
                                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$StreamingUploadDataTask$3";

                                {
                                    super("StreamingUploadDataTask_ask_for_data");
                                }

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C2LM c2lm2 = C2LM.this;
                                    c2lm2.A03.canHandleStreamingUploadUpdate(c2lm2.A02.mTaskIdentifier);
                                }
                            }, 3);
                            return;
                        }
                        try {
                            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                            try {
                                C2LM.A01(c2lm);
                                C2LI c2li = c2lm.A08;
                                String str2 = c2lm.A02.mTaskIdentifier;
                                HttpURLConnection httpURLConnection = c2lm.A06;
                                C2LI.A02(networkSession2, c2li, byteArrayOutputStream, str2, httpURLConnection, true);
                                UrlResponse urlResponse = new UrlResponse(c2lm.A04, httpURLConnection.getResponseCode(), NetworkUtils.flattenHeaders(httpURLConnection.getHeaderFields()));
                                httpURLConnection.getResponseCode();
                                C2LM.A00(urlResponse, c2lm, null, byteArrayOutputStream.toByteArray());
                                byteArrayOutputStream.close();
                            } catch (Throwable th) {
                                try {
                                    byteArrayOutputStream.close();
                                } catch (Throwable unused) {
                                }
                                throw th;
                            }
                        } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e) {
                            throw e;
                        }
                    } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e2) {
                        C0P1.A04("HttpUrlConnectionNetworkSessionListenerManager", "Exception while executing handleUpdateStreamingTask", e2);
                        C2LM.A00(NetworkUtils.newErrorURLResponse(c2lm.A04), c2lm, new IOException(e2), null);
                    }
                }
            }
        });
    }
}

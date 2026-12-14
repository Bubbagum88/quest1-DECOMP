package X;

import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.msys.mci.DataTask;
import com.facebook.msys.mci.DataTaskListener;
import com.facebook.msys.mci.FileManager;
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

/* renamed from: X.1PD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PD implements DataTaskListener {
    public final /* synthetic */ C1P9 A00;

    public C1PD(C1P9 c1p9) {
        this.A00 = c1p9;
    }

    @Override // com.facebook.msys.mci.DataTaskListener
    public final void onCancelDataTask(String str, NetworkSession networkSession) {
        C1PF c1pf = (C1PF) this.A00.A04.get(str);
        if (c1pf != null) {
            C1PF.A00(NetworkUtils.newErrorURLResponse(c1pf.A04), c1pf, new IOException("Task cancelled."), null);
        }
    }

    @Override // com.facebook.msys.mci.DataTaskListener
    public final void onNewTask(final DataTask dataTask, final NetworkSession networkSession) {
        try {
            this.A00.A05.execute(new Runnable() { // from class: X.1PG
                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$2$1";

                public static void A00(DataTask dataTask2, NetworkSession networkSession2, UrlRequest urlRequest, Throwable th) {
                    NetworkUtils.markDataTaskCompleted(dataTask2, networkSession2, NetworkUtils.newErrorURLResponse(urlRequest), "HttpUrlConnectionNetworkSessionListenerManager", null, null, new IOException(th), false);
                }

                @Override // java.lang.Runnable
                public final void run() {
                    ByteArrayOutputStream byteArrayOutputStream;
                    DataTask dataTask2 = dataTask;
                    int i = dataTask2.mTaskType;
                    if (i != 0) {
                        if (i == 1) {
                            C1P9 c1p9 = this.A00;
                            NetworkSession networkSession2 = networkSession;
                            UrlRequest urlRequest = dataTask2.mUrlRequest;
                            try {
                                File createTempFile = File.createTempFile("NetworkSessionDownload", null, c1p9.A02);
                                FileOutputStream fileOutputStream = new FileOutputStream(createTempFile);
                                try {
                                    NetworkUtils.markDataTaskCompleted(dataTask2, networkSession2, C1P9.A00(networkSession2, urlRequest, c1p9, null, fileOutputStream, dataTask2.mTaskIdentifier, false, true), "HttpUrlConnectionNetworkSessionListenerManager", null, createTempFile, null, false);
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
                                C0Ki.A04("HttpUrlConnectionNetworkSessionListenerManager", "Exception while executing handleDownloadTaskType", e);
                                A00(dataTask2, networkSession2, urlRequest, e);
                                return;
                            }
                        }
                        if (i != 2) {
                            if (i != 3) {
                                if (i != 4) {
                                    throw AnonymousClass003.A0W(C00170Hu.A09("DataTask type ", " not yet supported", i));
                                }
                                C1P9 c1p92 = this.A00;
                                try {
                                    c1p92.A04.put(dataTask2.mTaskIdentifier, new C1PF(dataTask2, networkSession, new C1PL(dataTask2, c1p92), c1p92));
                                    return;
                                } catch (IOException e2) {
                                    if (C0Ki.A01.A3e(6)) {
                                        C0Ki.A01.A76("HttpUrlConnectionNetworkSessionListenerManager", "Failed to create StreamingUploadDataTask", e2);
                                        return;
                                    }
                                    return;
                                }
                            }
                            C1P9 c1p93 = this.A00;
                            NetworkSession networkSession3 = networkSession;
                            UrlRequest urlRequest2 = dataTask2.mUrlRequest;
                            try {
                                byteArrayOutputStream = new ByteArrayOutputStream();
                                try {
                                    NetworkUtils.markDataTaskCompleted(dataTask2, networkSession3, C1P9.A00(networkSession3, urlRequest2, c1p93, new FileInputStream(new File(dataTask2.mContentUrl.replaceFirst(FileManager.FILE_SCHEMA, ""))), byteArrayOutputStream, dataTask2.mTaskIdentifier, true, false), "HttpUrlConnectionNetworkSessionListenerManager", byteArrayOutputStream.toByteArray(), null, null, false);
                                    return;
                                } finally {
                                    try {
                                        byteArrayOutputStream.close();
                                    } catch (Throwable unused2) {
                                    }
                                }
                            } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e3) {
                                C0Ki.A04("HttpUrlConnectionNetworkSessionListenerManager", "Exception while executing handleUploadTaskType", e3);
                                A00(dataTask2, networkSession3, urlRequest2, e3);
                                return;
                            }
                        }
                    }
                    C1P9 c1p94 = this.A00;
                    NetworkSession networkSession4 = networkSession;
                    UrlRequest urlRequest3 = dataTask2.mUrlRequest;
                    try {
                        byteArrayOutputStream = new ByteArrayOutputStream();
                        try {
                            NetworkUtils.markDataTaskCompleted(dataTask2, networkSession4, C1P9.A00(networkSession4, urlRequest3, c1p94, null, byteArrayOutputStream, dataTask2.mTaskIdentifier, true, false), "HttpUrlConnectionNetworkSessionListenerManager", byteArrayOutputStream.toByteArray(), null, null, false);
                        } finally {
                            try {
                                byteArrayOutputStream.close();
                            } catch (Throwable unused3) {
                            }
                        }
                    } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e4) {
                        C0Ki.A04("HttpUrlConnectionNetworkSessionListenerManager", "Exception while executing handleDataTaskType", e4);
                        A00(dataTask2, networkSession4, urlRequest3, e4);
                    }
                }
            });
        } catch (RejectedExecutionException e) {
            C0Ki.A04("HttpUrlConnectionNetworkSessionListenerManager", "data task rejected for execution", e);
            throw e;
        }
    }

    @Override // com.facebook.msys.mci.DataTaskListener
    public final void onUpdateStreamingDataTask(final byte[] bArr, final String str, NetworkSession networkSession) {
        this.A00.A05.execute(new Runnable() { // from class: X.1PE
            public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$2$2";

            @Override // java.lang.Runnable
            public final void run() {
                final C1PF c1pf = (C1PF) C1PD.this.A00.A04.get(str);
                if (c1pf != null) {
                    byte[] bArr2 = bArr;
                    try {
                        final int length = bArr2.length;
                        c1pf.A00 += length;
                        for (int i = 0; i < length; i += LacrimaConfig.MIN_DISK_SPACE_BYTES) {
                            c1pf.A05.write(bArr2, i, Math.min(LacrimaConfig.MIN_DISK_SPACE_BYTES, length - i));
                        }
                        NetworkSession networkSession2 = c1pf.A03;
                        networkSession2.executeInNetworkContext(new C0SO() { // from class: X.1PH
                            public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$StreamingUploadDataTask$2";

                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super("StreamingUploadDataTask_update");
                            }

                            @Override // java.lang.Runnable
                            public final void run() {
                                C1PF c1pf2 = C1PF.this;
                                c1pf2.A03.updateDataTaskUploadProgress(c1pf2.A02.mTaskIdentifier, length, c1pf2.A00, c1pf2.A01);
                            }
                        });
                        if (c1pf.A00 < c1pf.A01) {
                            networkSession2.executeInNetworkContext(new C0SO() { // from class: X.1PJ
                                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$StreamingUploadDataTask$3";

                                {
                                    super("StreamingUploadDataTask_ask_for_data");
                                }

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C1PF c1pf2 = C1PF.this;
                                    c1pf2.A03.canHandleStreamingUploadUpdate(c1pf2.A02.mTaskIdentifier);
                                }
                            });
                            return;
                        }
                        try {
                            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                            try {
                                C1PF.A01(c1pf);
                                C1P9 c1p9 = c1pf.A08;
                                String str2 = c1pf.A02.mTaskIdentifier;
                                HttpURLConnection httpURLConnection = c1pf.A06;
                                C1P9.A02(networkSession2, c1p9, byteArrayOutputStream, str2, httpURLConnection, true);
                                UrlResponse urlResponse = new UrlResponse(c1pf.A04, httpURLConnection.getResponseCode(), NetworkUtils.flattenHeaders(httpURLConnection.getHeaderFields()));
                                httpURLConnection.getResponseCode();
                                C1PF.A00(urlResponse, c1pf, null, byteArrayOutputStream.toByteArray());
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
                        C0Ki.A04("HttpUrlConnectionNetworkSessionListenerManager", "Exception while executing handleUpdateStreamingTask", e2);
                        C1PF.A00(NetworkUtils.newErrorURLResponse(c1pf.A04), c1pf, new IOException(e2), null);
                    }
                }
            }
        });
    }
}

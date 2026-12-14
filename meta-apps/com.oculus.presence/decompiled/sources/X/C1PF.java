package X;

import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.msys.mci.DataTask;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NetworkUtils;
import com.facebook.msys.mci.UrlRequest;
import com.facebook.msys.mci.UrlResponse;
import java.io.BufferedOutputStream;
import java.io.IOException;
import java.net.HttpURLConnection;

/* renamed from: X.1PF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PF {
    public long A00 = 0;
    public long A01;
    public final DataTask A02;
    public final NetworkSession A03;
    public final UrlRequest A04;
    public final BufferedOutputStream A05;
    public final HttpURLConnection A06;
    public final C1PL A07;
    public final /* synthetic */ C1P9 A08;

    public C1PF(DataTask dataTask, NetworkSession networkSession, C1PL c1pl, final C1P9 c1p9) {
        this.A08 = c1p9;
        this.A07 = c1pl;
        this.A02 = dataTask;
        this.A03 = networkSession;
        UrlRequest urlRequest = dataTask.mUrlRequest;
        this.A04 = urlRequest;
        try {
            HttpURLConnection A01 = C1P9.A01(urlRequest, c1p9, null, null);
            this.A06 = A01;
            A01.setDoOutput(true);
            this.A06.setChunkedStreamingMode(LacrimaConfig.MIN_DISK_SPACE_BYTES);
            long j = dataTask.mContentLength;
            if (Long.valueOf(j) == null || j <= 0) {
                throw new IOException("Content-Length cannot be empty for streaming upload");
            }
            this.A01 = j;
            this.A05 = new BufferedOutputStream(this.A06.getOutputStream(), LacrimaConfig.MIN_DISK_SPACE_BYTES);
            this.A03.executeInNetworkContext(new C0SO() { // from class: X.1PI
                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$StreamingUploadDataTask$1";

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super("StreamingUploadDataTask_initial_ask_for_data");
                }

                @Override // java.lang.Runnable
                public final void run() {
                    C1PF c1pf = C1PF.this;
                    c1pf.A03.canHandleStreamingUploadUpdate(c1pf.A02.mTaskIdentifier);
                }
            });
        } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e) {
            C0Ki.A04("HttpUrlConnectionNetworkSessionListenerManager", "Error while initializing StreamingUploadDataTask", e);
            IOException iOException = new IOException(e);
            A00(NetworkUtils.newErrorURLResponse(this.A04), this, iOException, null);
            throw iOException;
        }
    }

    public static void A01(C1PF c1pf) {
        try {
            BufferedOutputStream bufferedOutputStream = c1pf.A05;
            if (bufferedOutputStream != null) {
                c1pf.A06.connect();
                bufferedOutputStream.flush();
                bufferedOutputStream.close();
            }
        } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e) {
            C0Ki.A04("HttpUrlConnectionNetworkSessionListenerManager", "IOException while attempting to close the active output stream.  This could mean that the output stream has been previously closed.", e);
        }
    }

    public static void A00(UrlResponse urlResponse, C1PF c1pf, IOException iOException, byte[] bArr) {
        A01(c1pf);
        c1pf.A06.disconnect();
        C1PL c1pl = c1pf.A07;
        c1pl.A01.A04.remove(c1pl.A00.mTaskIdentifier);
        NetworkUtils.markDataTaskCompleted(c1pf.A02, c1pf.A03, urlResponse, "HttpUrlConnectionNetworkSessionListenerManager", bArr, null, iOException, false);
    }
}

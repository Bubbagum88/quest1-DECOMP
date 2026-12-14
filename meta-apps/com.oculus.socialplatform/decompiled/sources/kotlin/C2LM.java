package kotlin;

import com.facebook.msys.mci.DataTask;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NetworkUtils;
import com.facebook.msys.mci.UrlRequest;
import com.facebook.msys.mci.UrlResponse;
import java.io.BufferedOutputStream;
import java.io.IOException;
import java.net.HttpURLConnection;
import javax.annotation.Nullable;

/* renamed from: X.2LM, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2LM {
    public long A00 = 0;
    public long A01;
    public final DataTask A02;
    public final NetworkSession A03;
    public final UrlRequest A04;
    public final BufferedOutputStream A05;
    public final HttpURLConnection A06;
    public final C2LX A07;
    public final /* synthetic */ C2LI A08;

    public C2LM(DataTask dataTask, NetworkSession networkSession, C2LX c2lx, final C2LI c2li) throws IOException {
        this.A08 = c2li;
        this.A07 = c2lx;
        this.A02 = dataTask;
        this.A03 = networkSession;
        UrlRequest urlRequest = dataTask.mUrlRequest;
        this.A04 = urlRequest;
        try {
            HttpURLConnection A01 = C2LI.A01(urlRequest, c2li, null, null);
            this.A06 = A01;
            A01.setDoOutput(true);
            A01.setChunkedStreamingMode(10240);
            long j = dataTask.mContentLength;
            if (Long.valueOf(j) == null || j <= 0) {
                throw AnonymousClass001.A0J("Content-Length cannot be empty for streaming upload");
            }
            this.A01 = j;
            this.A05 = new BufferedOutputStream(A01.getOutputStream(), 10240);
            Execution.executeAsync(new C1l3() { // from class: X.2LP
                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkSessionListenerManager$StreamingUploadDataTask$1";

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super("StreamingUploadDataTask_initial_ask_for_data");
                }

                @Override // java.lang.Runnable
                public final void run() {
                    C2LM c2lm = C2LM.this;
                    c2lm.A03.canHandleStreamingUploadUpdate(c2lm.A02.mTaskIdentifier);
                }
            }, 3);
        } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e) {
            C0P1.A04("HttpUrlConnectionNetworkSessionListenerManager", "Error while initializing StreamingUploadDataTask", e);
            IOException iOException = new IOException(e);
            A00(NetworkUtils.newErrorURLResponse(this.A04), this, iOException, null);
            throw iOException;
        }
    }

    public static void A01(C2LM c2lm) {
        try {
            BufferedOutputStream bufferedOutputStream = c2lm.A05;
            if (bufferedOutputStream != null) {
                c2lm.A06.connect();
                bufferedOutputStream.flush();
                bufferedOutputStream.close();
            }
        } catch (IOException | IllegalArgumentException | IndexOutOfBoundsException e) {
            C0P1.A04("HttpUrlConnectionNetworkSessionListenerManager", "IOException while attempting to close the active output stream.  This could mean that the output stream has been previously closed.", e);
        }
    }

    public static void A00(UrlResponse urlResponse, @Nullable C2LM c2lm, @Nullable IOException iOException, byte[] bArr) {
        A01(c2lm);
        c2lm.A06.disconnect();
        C2LX c2lx = c2lm.A07;
        c2lx.A01.A04.remove(c2lx.A00.mTaskIdentifier);
        Execution.executeAsync(new C1h7(c2lm.A02, c2lm.A03, urlResponse, null, iOException, bArr), 3);
    }
}

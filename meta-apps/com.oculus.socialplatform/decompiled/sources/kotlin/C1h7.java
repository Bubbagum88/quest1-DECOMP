package kotlin;

import com.facebook.msys.mci.DataTask;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.UrlResponse;
import java.io.File;
import java.io.IOException;

/* renamed from: X.1h7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1h7 extends C1l3 {
    public static final String __redex_internal_original_name = "NetworkUtils$1";
    public final /* synthetic */ DataTask A00;
    public final /* synthetic */ NetworkSession A01;
    public final /* synthetic */ UrlResponse A02;
    public final /* synthetic */ File A03;
    public final /* synthetic */ IOException A04;
    public final /* synthetic */ byte[] A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1h7(DataTask dataTask, NetworkSession networkSession, UrlResponse urlResponse, File file, IOException iOException, byte[] bArr) {
        super("markDataTaskCompleted");
        this.A00 = dataTask;
        this.A01 = networkSession;
        this.A02 = urlResponse;
        this.A05 = bArr;
        this.A03 = file;
        this.A04 = iOException;
    }

    @Override // java.lang.Runnable
    public final void run() {
        File file;
        DataTask dataTask = this.A00;
        String str = dataTask.mTaskCategory;
        String str2 = dataTask.mTaskIdentifier;
        int i = dataTask.mTaskType;
        try {
            try {
                NetworkSession networkSession = this.A01;
                UrlResponse urlResponse = this.A02;
                byte[] bArr = this.A05;
                file = this.A03;
                networkSession.markDataTaskAsCompletedCallback(str, str2, i, urlResponse, bArr, file != null ? file.getCanonicalPath() : null, this.A04, false);
            } catch (IOException e) {
                C0P1.A04("HttpUrlConnectionNetworkSessionListenerManager", "IOException while executing markDataTaskCompleted", e);
                this.A01.markDataTaskAsCompletedCallback(str, str2, i, this.A02, this.A05, null, e, false);
                file = this.A03;
            }
            if (file != null) {
                file.delete();
            }
        } catch (Throwable th) {
            File file2 = this.A03;
            if (file2 != null) {
                file2.delete();
            }
            throw th;
        }
    }
}

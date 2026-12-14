package X;

import android.os.AsyncTask;
import com.oculus.assistant.panel.components.DownloadImageTask;

/* renamed from: X.10I, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10I extends AsyncTask {
    public final /* synthetic */ C10H A00;

    public C10I(C10H c10h) {
        this.A00 = c10h;
    }

    @Override // android.os.AsyncTask
    public final Object doInBackground(Object... objArr) {
        C10H c10h = this.A00;
        c10h.contextPrepare();
        return ((DownloadImageTask) c10h).doInBackgroundWorker((String[]) objArr);
    }

    @Override // android.os.AsyncTask
    public final void onCancelled(Object obj) {
        this.A00.contextCleanup();
    }

    @Override // android.os.AsyncTask
    public final void onPostExecute(Object obj) {
        C10H c10h = this.A00;
        c10h.contextCleanup();
        c10h.onPostExecute(obj);
    }

    @Override // android.os.AsyncTask
    public final void onProgressUpdate(Object... objArr) {
    }

    @Override // android.os.AsyncTask
    public final void onPreExecute() {
    }

    public final void A00(Object... objArr) {
        publishProgress(objArr);
    }
}

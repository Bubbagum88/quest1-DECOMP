package X;

import android.content.Context;
import android.media.AudioManager;
import android.util.Log;
import java.util.HashMap;
import java.util.Queue;
import java.util.concurrent.PriorityBlockingQueue;

/* renamed from: X.0ee, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05640ee extends AbstractC06110fu {
    public AbstractC06110fu A00;
    public HashMap A01 = AnonymousClass000.A0T();
    public Queue A02 = new PriorityBlockingQueue();
    public final AudioManager A03;
    public final String A04;

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        AbstractC06110fu abstractC06110fu = this.A00;
        if (abstractC06110fu != null) {
            Log.d("AudioSourceManager", AnonymousClass002.A02("Closing ", abstractC06110fu.A03()));
            AudioManager audioManager = this.A03;
            if (audioManager != null) {
                audioManager.setParameters("assistantStreamPackageName=");
            }
            this.A00.close();
            this.A00 = null;
            C0cP.A00().A03("AudioSourceManager");
        }
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) {
        int i3;
        int i4;
        int i5;
        synchronized (this) {
            AbstractC06110fu abstractC06110fu = this.A00;
            i3 = 0;
            if (abstractC06110fu != null) {
                if (abstractC06110fu.A06()) {
                    i3 = this.A00.read(bArr, i, i2);
                    i5 = 0;
                } else {
                    i5 = 1;
                }
                i4 = i3;
                i3 = i5;
            } else {
                i4 = 0;
            }
        }
        if (i3 != 0) {
            close();
            A04();
        }
        return i4;
    }

    public final void A08(AbstractC06110fu abstractC06110fu) {
        HashMap hashMap = this.A01;
        if (hashMap.containsKey(abstractC06110fu)) {
            return;
        }
        C0i9 c0i9 = new C0i9(abstractC06110fu, this);
        this.A02.add(c0i9);
        hashMap.put(abstractC06110fu, c0i9);
    }

    public final void A09(AbstractC06110fu abstractC06110fu) {
        Object remove;
        if (abstractC06110fu == null || (remove = this.A01.remove(abstractC06110fu)) == null) {
            return;
        }
        this.A02.remove(remove);
    }

    public C05640ee(Context context) {
        this.A04 = context.getPackageName();
        AudioManager audioManager = (AudioManager) context.getSystemService("audio");
        this.A03 = audioManager;
        if (audioManager == null) {
            C0LX.A0G("AudioSourceManager", "AudioManager service was null! There was an error accessing the service, thus the microphone stream will not be private!");
            C0S9.A0x(C09740po.A00, "audio_manager_service_unavailable");
        }
    }

    @Override // X.AbstractC06110fu, java.io.InputStream
    public final int read() {
        byte[] bArr = new byte[0];
        read(bArr, 0, 1);
        return bArr[0];
    }
}

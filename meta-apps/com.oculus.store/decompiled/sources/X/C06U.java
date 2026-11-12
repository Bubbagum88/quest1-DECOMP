package X;

import android.media.AudioFocusRequest;
import android.media.AudioManager;
import android.os.Handler;
import java.util.Arrays;

/* renamed from: X.06U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06U {
    public final int A00;
    public final AudioManager.OnAudioFocusChangeListener A01;
    public final Handler A02;
    public final AnonymousClass050 A03;
    public final Object A04;

    public C06U(AudioManager.OnAudioFocusChangeListener onAudioFocusChangeListener, Handler handler, AnonymousClass050 anonymousClass050, int i) {
        this.A00 = i;
        this.A02 = handler;
        this.A03 = anonymousClass050;
        this.A01 = onAudioFocusChangeListener;
        AudioFocusRequest.Builder builder = new AudioFocusRequest.Builder(i);
        C06C c06c = anonymousClass050.A00;
        if (c06c == null) {
            c06c = new C06C(anonymousClass050);
            anonymousClass050.A00 = c06c;
        }
        this.A04 = builder.setAudioAttributes(c06c.A00).setWillPauseWhenDucked(false).setOnAudioFocusChangeListener(onAudioFocusChangeListener, handler).build();
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06U) {
                C06U c06u = (C06U) obj;
                if (this.A00 != c06u.A00 || !AbstractC006402v.A00(this.A01, c06u.A01) || !AbstractC006402v.A00(this.A02, c06u.A02) || !AbstractC006402v.A00(this.A03, c06u.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), this.A01, this.A02, this.A03, AnonymousClass001.A0T()});
    }
}

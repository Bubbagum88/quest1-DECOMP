package androidx.media;

import X.AnonymousClass000;
import android.media.AudioAttributes;

/* loaded from: classes.dex */
public class AudioAttributesImplApi21 implements AudioAttributesImpl {
    public int A00 = -1;
    public AudioAttributes A01;

    public final boolean equals(Object o) {
        if (o instanceof AudioAttributesImplApi21) {
            return this.A01.equals(((AudioAttributesImplApi21) o).A01);
        }
        return false;
    }

    public final int hashCode() {
        return this.A01.hashCode();
    }

    public final String toString() {
        return AnonymousClass000.A0M(this.A01, AnonymousClass000.A0h("AudioAttributesCompat: audioattributes="));
    }
}

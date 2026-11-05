package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import kotlin.AnonymousClass000;
import kotlin.C02h;

@RequiresApi(21)
@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi21 implements AudioAttributesImpl {

    @RestrictTo({C02h.LIBRARY})
    public int A00 = -1;

    @RestrictTo({C02h.LIBRARY})
    public AudioAttributes A01;

    public final boolean equals(Object obj) {
        if (obj instanceof AudioAttributesImplApi21) {
            return this.A01.equals(((AudioAttributesImplApi21) obj).A01);
        }
        return false;
    }

    public final int hashCode() {
        return this.A01.hashCode();
    }

    @NonNull
    public final String toString() {
        return AnonymousClass000.A0S(this.A01, AnonymousClass000.A0f("AudioAttributesCompat: audioattributes="));
    }

    @RestrictTo({C02h.LIBRARY})
    public AudioAttributesImplApi21() {
    }
}

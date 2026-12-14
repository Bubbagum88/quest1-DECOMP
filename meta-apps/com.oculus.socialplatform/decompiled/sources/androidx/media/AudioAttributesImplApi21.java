package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import kotlin.AnonymousClass001;
import kotlin.C02r;

@RequiresApi(21)
@RestrictTo({C02r.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi21 implements AudioAttributesImpl {

    @RestrictTo({C02r.LIBRARY})
    public int A00 = -1;

    @RestrictTo({C02r.LIBRARY})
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

    @NonNull
    public final String toString() {
        return AnonymousClass001.A0W(this.A01, AnonymousClass001.A0j("AudioAttributesCompat: audioattributes="));
    }

    @RestrictTo({C02r.LIBRARY})
    public AudioAttributesImplApi21() {
    }
}

package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import kotlin.AnonymousClass00;
import kotlin.C2e;

@RequiresApi(21)
@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi21 implements AudioAttributesImpl {

    @RestrictTo({C2e.LIBRARY})
    public int A00 = -1;

    @RestrictTo({C2e.LIBRARY})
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
        StringBuilder A0C = AnonymousClass00.A0C("AudioAttributesCompat: audioattributes=");
        A0C.append(this.A01);
        return A0C.toString();
    }

    @RestrictTo({C2e.LIBRARY})
    public AudioAttributesImplApi21() {
    }
}

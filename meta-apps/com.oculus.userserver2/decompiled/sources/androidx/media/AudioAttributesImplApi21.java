package androidx.media;

import android.media.AudioAttributes;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.C2g;

@RequiresApi(C0228fR.A0J)
@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public class AudioAttributesImplApi21 implements AudioAttributesImpl {

    @RestrictTo({C2g.LIBRARY})
    public int A00 = -1;

    @RestrictTo({C2g.LIBRARY})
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
        return AnonymousClass00.A0F(this.A01, AnonymousClass00.A0N("AudioAttributesCompat: audioattributes="));
    }

    @RestrictTo({C2g.LIBRARY})
    public AudioAttributesImplApi21() {
    }
}

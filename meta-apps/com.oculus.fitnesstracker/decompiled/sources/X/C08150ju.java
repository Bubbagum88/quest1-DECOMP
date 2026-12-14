package X;

import com.facebook.yoga.YogaNative;

/* renamed from: X.0ju, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08150ju extends AbstractC08170jw {
    public long A00;

    public final void finalize() {
        try {
            long j = this.A00;
            if (j != 0) {
                this.A00 = 0L;
                YogaNative.jni_YGConfigFreeJNI(j);
            }
        } finally {
            super.finalize();
        }
    }

    public C08150ju(int i) {
        long jni_YGConfigNewJNI = YogaNative.jni_YGConfigNewJNI();
        if (jni_YGConfigNewJNI == 0) {
            throw AnonymousClass000.A0G("Failed to allocate native memory");
        }
        this.A00 = jni_YGConfigNewJNI;
    }

    public C08150ju() {
        this(0);
    }
}

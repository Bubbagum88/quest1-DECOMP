package X;

import com.facebook.yoga.YogaNative;
import com.facebook.yoga.YogaNodeJNIBase;

/* renamed from: X.0jv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08160jv extends YogaNodeJNIBase {
    public C08160jv(AbstractC08170jw abstractC08170jw) {
        super(YogaNative.jni_YGNodeNewWithConfigJNI(((C08150ju) abstractC08170jw).A00));
    }

    public final void finalize() {
        try {
            long j = this.mNativePointer;
            if (j != 0) {
                this.mNativePointer = 0L;
                YogaNative.jni_YGNodeFreeJNI(j);
            }
        } finally {
            super.finalize();
        }
    }

    public C08160jv() {
    }
}

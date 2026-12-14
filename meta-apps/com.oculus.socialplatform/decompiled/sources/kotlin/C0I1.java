package kotlin;

import com.bumptech.glide.TransitionOptions;
import com.bumptech.glide.request.transition.TransitionFactory;

/* renamed from: X.0I1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0I1<CHILD extends TransitionOptions<CHILD, TranscodeType>, TranscodeType> implements Cloneable {
    public TransitionFactory<? super TranscodeType> A00 = (TransitionFactory<? super TranscodeType>) C0rX.A00;

    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final CHILD clone() {
        try {
            return (C0I1) super.clone();
        } catch (CloneNotSupportedException e) {
            throw new RuntimeException(e);
        }
    }
}

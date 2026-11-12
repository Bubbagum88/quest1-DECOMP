package X;

import android.widget.EditText;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;

/* renamed from: X.2E4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2E4 extends AbstractC47652Qo implements Runnable {
    public static final String __redex_internal_original_name = "EmojiTextWatcher$InitCallbackImpl";
    public final Reference<EditText> A00;

    public C2E4(EditText editText) {
        this.A00 = new WeakReference(editText);
    }

    @Override // java.lang.Runnable
    public final void run() {
        C45322Dz.A00(this.A00.get(), 1);
    }
}

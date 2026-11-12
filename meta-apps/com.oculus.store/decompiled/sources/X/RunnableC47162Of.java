package X;

import android.os.Handler;
import android.widget.EditText;
import android.widget.TextView;

/* renamed from: X.2Of, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC47162Of implements Runnable {
    public static final String __redex_internal_original_name = "EmojiCompat$InitWithExecutor$$ExternalSyntheticLambda0";
    public final /* synthetic */ C47422Pq A00;

    public /* synthetic */ RunnableC47162Of(C47422Pq c47422Pq) {
        this.A00 = c47422Pq;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.lang.Runnable
    public final void run() {
        C2E0 c2e0;
        Handler handler;
        AbstractC47652Qo abstractC47652Qo = this.A00.A00;
        if (abstractC47652Qo instanceof C2E4) {
            C2E4 c2e4 = (C2E4) abstractC47652Qo;
            EditText editText = c2e4.A00.get();
            if (editText == null) {
                return;
            }
            Handler handler2 = editText.getHandler();
            handler = handler2;
            c2e0 = c2e4;
            if (handler2 == null) {
                return;
            }
        } else {
            if (!(abstractC47652Qo instanceof C2E0)) {
                C2FH c2fh = ((C2LW) abstractC47652Qo).A00.get();
                if (c2fh != null) {
                    c2fh.A06();
                    return;
                }
                return;
            }
            C2E0 c2e02 = (C2E0) abstractC47652Qo;
            TextView textView = c2e02.A00.get();
            if (textView == null) {
                return;
            }
            Handler handler3 = textView.getHandler();
            handler = handler3;
            c2e0 = c2e02;
            if (handler3 == null) {
                return;
            }
        }
        handler.post(c2e0);
    }
}

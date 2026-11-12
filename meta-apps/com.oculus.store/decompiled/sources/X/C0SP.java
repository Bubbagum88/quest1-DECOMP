package X;

import android.os.Handler;
import android.os.Message;
import androidx.media3.common.util.Util;

/* renamed from: X.0SP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SP implements C0R4, Handler.Callback {
    public final Handler A00;
    public final /* synthetic */ C0SQ A01;

    public C0SP(C0SK c0sk, C0SQ c0sq) {
        this.A01 = c0sq;
        Handler handlerA0J = Util.A0J(this);
        this.A00 = handlerA0J;
        c0sk.AM0(handlerA0J, this);
    }

    private void A00(long j) {
        C0SQ c0sq = this.A01;
        if (this != c0sq.A0M || ((C0SG) c0sq).A0L == null) {
            return;
        }
        if (j == Long.MAX_VALUE) {
            ((C0SG) c0sq).A0c = true;
            return;
        }
        try {
            c0sq.A0e(j);
            C012305n c012305n = c0sq.A0H;
            if (!c012305n.equals(C012305n.A03) && !c012305n.equals(c0sq.A0I)) {
                c0sq.A0I = c012305n;
                c0sq.A0m.A00(c012305n);
            }
            ((C0SG) c0sq).A0E.A0C++;
            C0SQ.A0D(c0sq);
            c0sq.A0d(j);
        } catch (C01T e) {
            ((C0SG) c0sq).A0F = e;
        }
    }

    @Override // X.C0R4
    public final void AEh(long j) {
        if (Util.A00 >= 30) {
            A00(j);
        } else {
            Handler handler = this.A00;
            handler.sendMessageAtFrontOfQueue(Message.obtain(handler, 0, (int) (j >> 32), (int) j));
        }
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        if (message.what != 0) {
            return false;
        }
        A00((message.arg2 & 4294967295L) | ((message.arg1 & 4294967295L) << 32));
        return true;
    }
}

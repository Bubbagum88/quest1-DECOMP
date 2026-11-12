package X;

import java.util.concurrent.ExecutorService;

/* renamed from: X.2fv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52482fv implements C0KZ {
    public final int $t;

    public C52482fv(int i) {
        this.$t = i;
    }

    @Override // X.C0KZ
    public final void accept(Object obj) {
        switch (this.$t) {
            case 0:
                ((C06420Qp) obj).A01.AJx();
                break;
            case 2:
                ((ExecutorService) obj).shutdown();
                break;
        }
    }
}

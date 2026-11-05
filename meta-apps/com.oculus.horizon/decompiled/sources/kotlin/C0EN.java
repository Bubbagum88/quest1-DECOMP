package kotlin;

import android.app.Dialog;
import android.view.View;
import androidx.annotation.MainThread;
import androidx.annotation.Nullable;
import java.util.Map;

/* renamed from: X.0EN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0EN<T> {
    public static final Object A0A = AnonymousClass001.A00();
    public boolean A02;
    public int A03;
    public boolean A04;
    public boolean A05;
    public final Runnable A07;
    public volatile Object A08;
    public volatile Object A09;
    public final Object A06 = AnonymousClass001.A00();
    public AnonymousClass031<C0EP<? super T>, C0EN<T>.ObserverWrapper> A01 = new AnonymousClass031<>();
    public int A00 = 0;

    /* JADX WARN: Incorrect inner types in method signature: (LX/0EN<TT;>.ObserverWrapper;)V */
    private void A00(C0EM c0em) {
        if (c0em.A01) {
            int i = c0em.A00;
            int i2 = this.A03;
            if (i < i2) {
                c0em.A00 = i2;
                C07970pZ c07970pZ = (C07970pZ) c0em.A02;
                if (this.A09 != null) {
                    C06J c06j = c07970pZ.A00;
                    if (c06j.mShowsDialog) {
                        View viewRequireView = c06j.requireView();
                        if (viewRequireView.getParent() != null) {
                            throw AnonymousClass000.A0J("DialogFragment can not be attached to a container view");
                        }
                        Dialog dialog = c06j.mDialog;
                        if (dialog != null) {
                            dialog.setContentView(viewRequireView);
                        }
                    }
                }
            }
        }
    }

    /* JADX WARN: Incorrect inner types in method signature: (LX/0EN<TT;>.ObserverWrapper;)V */
    public final void A02(@Nullable C0EM c0em) {
        if (this.A05) {
            this.A04 = true;
            return;
        }
        this.A05 = true;
        do {
            this.A04 = false;
            if (c0em != null) {
                A00(c0em);
                c0em = null;
            } else {
                AnonymousClass031<C0EP<? super T>, C0EN<T>.ObserverWrapper> anonymousClass031 = this.A01;
                C06010kz c06010kz = new C06010kz(anonymousClass031);
                anonymousClass031.A03.put(c06010kz, false);
                while (c06010kz.hasNext()) {
                    A00((C0EM) ((Map.Entry) c06010kz.next()).getValue());
                    if (this.A04) {
                        break;
                    }
                }
            }
        } while (this.A04);
        this.A05 = false;
    }

    @MainThread
    public final void A03(T t) {
        A01("setValue");
        this.A03++;
        this.A09 = t;
        A02(null);
    }

    public C0EN() {
        Object obj = A0A;
        this.A08 = obj;
        this.A07 = new Runnable() { // from class: X.0EL
            public static final String __redex_internal_original_name = "LiveData$1";

            @Override // java.lang.Runnable
            public final void run() {
                Object obj2;
                C0EN c0en = this.A00;
                synchronized (c0en.A06) {
                    obj2 = c0en.A08;
                    c0en.A08 = C0EN.A0A;
                }
                c0en.A03(obj2);
            }
        };
        this.A09 = obj;
        this.A03 = -1;
    }

    public static void A01(String str) {
        if (!C05970ku.A00().A03()) {
            throw AnonymousClass000.A0J(C003303x.A09("Cannot invoke ", str, " on a background thread"));
        }
    }
}

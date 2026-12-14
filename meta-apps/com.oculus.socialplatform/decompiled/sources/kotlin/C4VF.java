package kotlin;

import android.R;
import android.app.Activity;
import android.content.Context;
import android.content.pm.PackageManager;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.annotation.CallSuper;
import androidx.annotation.LayoutRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.appcompat.widget.Toolbar;
import java.lang.ref.WeakReference;
import java.util.Iterator;

/* renamed from: X.4VF, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C4VF {
    public static final C03R<WeakReference<C4VF>> A00 = new C03R<>();
    public static final Object A01 = C1Gd.A0e();

    @NonNull
    @CallSuper
    public abstract Context A0D(@NonNull Context context);

    /* JADX WARN: Code restructure failed: missing block: B:63:0x0138, code lost:
    
        if (r1 == false) goto L54;
     */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C4W8 A0E(@androidx.annotation.NonNull kotlin.C4X3 r11) {
        /*
            Method dump skipped, instructions count: 458
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4VF.A0E(X.4X3):X.4W8");
    }

    public final void A0F() {
        C4V9 c4v9 = (C4V9) this;
        C4V9.A08(c4v9);
        C4VL c4vl = c4v9.A0B;
        if (c4vl != null && (c4vl instanceof C16764Vd)) {
            C16764Vd c16764Vd = (C16764Vd) c4vl;
            Toolbar toolbar = ((C4Va) c16764Vd.A02).A09;
            Runnable runnable = c16764Vd.A06;
            toolbar.removeCallbacks(runnable);
            toolbar.postOnAnimation(runnable);
            return;
        }
        c4v9.A00 = (1 << 0) | c4v9.A00;
        if (c4v9.A0W) {
            return;
        }
        c4v9.A08.getDecorView().postOnAnimation(c4v9.A0l);
        c4v9.A0W = true;
    }

    public final void A0G() {
        C4V9 c4v9 = (C4V9) this;
        c4v9.A0Q = true;
        C4V9.A0A(c4v9, false);
        C4V9.A07(c4v9);
        Object obj = c4v9.A0k;
        if (obj instanceof Activity) {
            String str = null;
            try {
                Activity activity = (Activity) obj;
                try {
                    str = C04Q.A00(activity.getComponentName(), activity);
                } catch (PackageManager.NameNotFoundException e) {
                    throw new IllegalArgumentException(e);
                }
            } catch (IllegalArgumentException unused) {
            }
            if (str != null) {
                C4VL c4vl = c4v9.A0B;
                if (c4vl == null) {
                    c4v9.A0S = true;
                } else if (c4vl instanceof C4VX) {
                    C4VX c4vx = (C4VX) c4vl;
                    if (!c4vx.A0E) {
                        C4XA c4xa = c4vx.A0B;
                        int i = ((C4Va) c4xa).A01;
                        c4vx.A0E = true;
                        c4xa.A8e((i & (-5)) | 4);
                    }
                }
            }
            synchronized (A01) {
                A0C(c4v9);
                A00.add(new WeakReference<>(c4v9));
            }
        }
        c4v9.A0R = true;
    }

    public final void A0H() {
        C4V9 c4v9 = (C4V9) this;
        Object obj = c4v9.A0k;
        boolean z = obj instanceof Activity;
        if (z) {
            synchronized (A01) {
                A0C(c4v9);
            }
        }
        if (c4v9.A0W) {
            c4v9.A08.getDecorView().removeCallbacks(c4v9.A0l);
        }
        c4v9.A0c = false;
        c4v9.A0X = true;
        int i = c4v9.A01;
        if (i != -100 && z && ((Activity) obj).isChangingConfigurations()) {
            C4V9.A0m.put(AnonymousClass001.A0U(obj), Integer.valueOf(i));
        } else {
            C4V9.A0m.remove(AnonymousClass001.A0U(obj));
        }
        C4VL c4vl = c4v9.A0B;
        if (c4vl != null && (c4vl instanceof C16764Vd)) {
            C16764Vd c16764Vd = (C16764Vd) c4vl;
            ((C4Va) c16764Vd.A02).A09.removeCallbacks(c16764Vd.A06);
        }
        AbstractC11842qS abstractC11842qS = c4v9.A0E;
        if (abstractC11842qS != null) {
            abstractC11842qS.A02();
        }
        AbstractC11842qS abstractC11842qS2 = c4v9.A0D;
        if (abstractC11842qS2 != null) {
            abstractC11842qS2.A02();
        }
    }

    public final void A0I(@LayoutRes int i) {
        C4V9 c4v9 = (C4V9) this;
        C4V9.A06(c4v9);
        ViewGroup viewGroup = (ViewGroup) c4v9.A07.findViewById(R.id.content);
        viewGroup.removeAllViews();
        LayoutInflater.from(c4v9.A0i).inflate(i, viewGroup);
        ((C4VE) c4v9.A0C).A00.onContentChanged();
    }

    public final void A0J(@Nullable CharSequence charSequence) {
        C4V9 c4v9 = (C4V9) this;
        c4v9.A0M = charSequence;
        InterfaceC17064Wo interfaceC17064Wo = c4v9.A0K;
        if (interfaceC17064Wo != null) {
            interfaceC17064Wo.setWindowTitle(charSequence);
            return;
        }
        C4VL c4vl = c4v9.A0B;
        if (c4vl != null) {
            (c4vl instanceof C4VX ? ((C4VX) c4vl).A0B : ((C16764Vd) c4vl).A02).setWindowTitle(charSequence);
            return;
        }
        TextView textView = c4v9.A0A;
        if (textView != null) {
            textView.setText(charSequence);
        }
    }

    public static void A0C(@NonNull C4VF c4vf) {
        synchronized (A01) {
            Iterator<WeakReference<C4VF>> it = A00.iterator();
            while (it.hasNext()) {
                C4VF c4vf2 = it.next().get();
                if (c4vf2 == c4vf || c4vf2 == null) {
                    it.remove();
                }
            }
        }
    }
}

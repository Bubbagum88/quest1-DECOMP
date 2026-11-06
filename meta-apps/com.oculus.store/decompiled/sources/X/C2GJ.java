package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.os.Handler;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.view.ViewStub;
import android.view.Window;
import android.widget.Button;
import android.widget.ImageView;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TextView;
import androidx.core.widget.NestedScrollView;
import com.oculus.store.R;
import java.lang.ref.WeakReference;

/* renamed from: X.2GJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GJ {
    public int A00;
    public int A02;
    public int A03;
    public int A04;
    public Handler A05;
    public Button A06;
    public Button A07;
    public Button A08;
    public ImageView A09;
    public ListAdapter A0A;
    public ListView A0B;
    public TextView A0C;
    public TextView A0D;
    public NestedScrollView A0E;
    public CharSequence A0F;
    public boolean A0G;
    public final Context A0H;
    public final Window A0J;
    public final C2GK A0K;
    public int A01 = -1;
    public final View.OnClickListener A0I = new ViewOnClickListenerC52312fe(this, 0);

    public C2GJ(Context context, Window window, C2GK c2gk) {
        this.A0H = context;
        this.A0K = c2gk;
        this.A0J = window;
        C2KN c2kn = new C2KN();
        c2kn.A00 = new WeakReference<>(c2gk);
        this.A05 = c2kn;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(null, C2IT.A04, R.attr._name_removed__res_0x7f04002d, 0);
        this.A00 = typedArrayObtainStyledAttributes.getResourceId(0, 0);
        typedArrayObtainStyledAttributes.getResourceId(2, 0);
        this.A03 = typedArrayObtainStyledAttributes.getResourceId(4, 0);
        typedArrayObtainStyledAttributes.getResourceId(5, 0);
        this.A04 = typedArrayObtainStyledAttributes.getResourceId(7, 0);
        this.A02 = typedArrayObtainStyledAttributes.getResourceId(3, 0);
        this.A0G = typedArrayObtainStyledAttributes.getBoolean(6, true);
        typedArrayObtainStyledAttributes.getDimensionPixelSize(1, 0);
        typedArrayObtainStyledAttributes.recycle();
        C2FA c2fa = (C2FA) C2GK.A01(c2gk);
        if (c2fa.A0V) {
            c2fa.A0V = false;
        }
        C2FA.A0E(c2fa);
        c2fa.A0c = true;
    }

    public static ViewGroup A00(View view, View view2) {
        if (view == null) {
            if (view2 instanceof ViewStub) {
                view2 = ((ViewStub) view2).inflate();
            }
            return (ViewGroup) view2;
        }
        if (view2 != null) {
            ViewParent parent = view2.getParent();
            if (parent instanceof ViewGroup) {
                ((ViewGroup) parent).removeView(view2);
            }
        }
        if (view instanceof ViewStub) {
            view = ((ViewStub) view).inflate();
        }
        return (ViewGroup) view;
    }
}

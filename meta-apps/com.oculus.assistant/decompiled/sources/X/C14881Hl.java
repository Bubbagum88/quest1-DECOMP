package X;

import android.content.Context;
import android.content.DialogInterface;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.os.Message;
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
import com.facebook.redex.IDxCListenerShape9S0100000_1;
import com.oculus.assistant.R;
import java.lang.ref.WeakReference;

/* renamed from: X.1Hl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14881Hl {
    public int A00;
    public int A02;
    public int A03;
    public int A04;
    public Drawable A05;
    public Handler A06;
    public View A07;
    public Button A08;
    public Button A09;
    public Button A0A;
    public ImageView A0B;
    public ListAdapter A0C;
    public ListView A0D;
    public TextView A0E;
    public TextView A0F;
    public NestedScrollView A0G;
    public CharSequence A0H;
    public boolean A0I;
    public final Context A0J;
    public final Window A0L;
    public final DialogC14841Hh A0M;
    public int A01 = -1;
    public final View.OnClickListener A0K = new IDxCListenerShape9S0100000_1(this, 0);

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

    public C14881Hl(Context context, Window window, final DialogC14841Hh dialogC14841Hh) {
        this.A0J = context;
        this.A0M = dialogC14841Hh;
        this.A0L = window;
        this.A06 = new Handler(dialogC14841Hh) { // from class: X.1H2
            public WeakReference A00;

            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                int i = message.what;
                if (i == -3 || i == -2 || i == -1) {
                    ((DialogInterface.OnClickListener) message.obj).onClick((DialogInterface) this.A00.get(), i);
                } else if (i == 1) {
                    ((DialogInterface) message.obj).dismiss();
                }
            }

            {
                this.A00 = new WeakReference(dialogC14841Hh);
            }
        };
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(null, C14561Ga.A04, R.attr.alertDialogStyle, 0);
        this.A00 = obtainStyledAttributes.getResourceId(0, 0);
        obtainStyledAttributes.getResourceId(2, 0);
        this.A03 = obtainStyledAttributes.getResourceId(4, 0);
        obtainStyledAttributes.getResourceId(5, 0);
        this.A04 = obtainStyledAttributes.getResourceId(7, 0);
        this.A02 = obtainStyledAttributes.getResourceId(3, 0);
        this.A0I = obtainStyledAttributes.getBoolean(6, true);
        obtainStyledAttributes.getDimensionPixelSize(1, 0);
        obtainStyledAttributes.recycle();
        C1HP c1hp = (C1HP) DialogC14841Hh.A00(dialogC14841Hh);
        if (c1hp.A0T) {
            c1hp.A0T = false;
        }
        C1HP.A09(c1hp);
        c1hp.A0c = true;
    }
}

package kotlin;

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
import androidx.annotation.Nullable;
import androidx.core.widget.NestedScrollView;
import com.oculus.socialplatform.R;
import java.lang.ref.WeakReference;

/* renamed from: X.4Vh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16804Vh {
    public Handler A00;
    public int A01;
    public int A03;
    public int A04;
    public int A05;
    public Drawable A06;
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
    public final C4VC A0M;
    public int A02 = -1;
    public final View.OnClickListener A0K = new View.OnClickListener() { // from class: X.4Wa
        @Override // android.view.View.OnClickListener
        public final void onClick(View view) {
            C16804Vh c16804Vh = C16804Vh.this;
            c16804Vh.A00.obtainMessage(1, c16804Vh.A0M).sendToTarget();
        }
    };

    @Nullable
    public static ViewGroup A00(@Nullable View view, @Nullable View view2) {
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

    public C16804Vh(Context context, Window window, final C4VC c4vc) {
        this.A0J = context;
        this.A0M = c4vc;
        this.A0L = window;
        this.A00 = new Handler(c4vc) { // from class: X.4WW
            public WeakReference<DialogInterface> A00;

            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                int i = message.what;
                if (i == -3 || i == -2 || i == -1) {
                    ((DialogInterface.OnClickListener) message.obj).onClick(this.A00.get(), i);
                } else if (i == 1) {
                    ((DialogInterface) message.obj).dismiss();
                }
            }

            {
                this.A00 = new WeakReference<>(c4vc);
            }
        };
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(null, C49M.A04, R.attr.alertDialogStyle, 0);
        this.A01 = obtainStyledAttributes.getResourceId(0, 0);
        obtainStyledAttributes.getResourceId(2, 0);
        this.A04 = obtainStyledAttributes.getResourceId(4, 0);
        obtainStyledAttributes.getResourceId(5, 0);
        this.A05 = obtainStyledAttributes.getResourceId(7, 0);
        this.A03 = obtainStyledAttributes.getResourceId(3, 0);
        this.A0I = obtainStyledAttributes.getBoolean(6, true);
        obtainStyledAttributes.getDimensionPixelSize(1, 0);
        obtainStyledAttributes.recycle();
        C4V9 c4v9 = (C4V9) C4VC.A00(c4vc);
        if (c4v9.A0V) {
            c4v9.A0V = false;
        }
        C4V9.A09(c4v9);
        c4v9.A0e = true;
    }
}

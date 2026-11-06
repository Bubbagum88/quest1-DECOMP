package X;

import android.text.Layout;
import android.text.Spanned;
import android.text.style.ClickableSpan;
import android.view.View;
import android.widget.TextView;
import com.facebook.react.views.text.PreparedLayout;
import com.facebook.react.views.text.PreparedLayoutTextView;

/* renamed from: X.2Eq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45352Eq extends C2Er {
    public C2HH A00;

    public static final Layout A00(C45352Eq c45352Eq) {
        PreparedLayout preparedLayout;
        View view = ((C2Er) c45352Eq).A01;
        if (view instanceof PreparedLayoutTextView) {
            preparedLayout = ((PreparedLayoutTextView) view).A01;
            if (preparedLayout == null) {
                return null;
            }
        } else if (!(view instanceof C2En) || (preparedLayout = ((C2En) view).A04) == null) {
            if (view instanceof TextView) {
                return ((TextView) view).getLayout();
            }
            return null;
        }
        return preparedLayout.layout;
    }

    public static final Spanned A01(C45352Eq c45352Eq) {
        CharSequence text;
        PreparedLayout preparedLayout;
        Layout layout;
        View view = ((C2Er) c45352Eq).A01;
        if (view instanceof PreparedLayoutTextView) {
            PreparedLayout preparedLayout2 = ((PreparedLayoutTextView) view).A01;
            text = (preparedLayout2 == null || (layout = preparedLayout2.layout) == null) ? null : layout.getText();
            if (!(text instanceof Spanned)) {
                return null;
            }
        } else if ((view instanceof C2En) && (preparedLayout = ((C2En) view).A04) != null) {
            Layout layout2 = preparedLayout.layout;
            text = layout2 != null ? layout2.getText() : null;
            if (!(text instanceof Spanned)) {
                return null;
            }
        } else {
            if (!(view instanceof TextView)) {
                return null;
            }
            text = ((TextView) view).getText();
            if (!(text instanceof Spanned)) {
                return null;
            }
        }
        return (Spanned) text;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(IILjava/lang/Class<TT;>;)TT; */
    public static final Object A02(C45352Eq c45352Eq, int i, int i2) {
        Spanned spannedA01 = A01(c45352Eq);
        if (spannedA01 == null) {
            return null;
        }
        Object[] spans = spannedA01.getSpans(i, i2, ClickableSpan.class);
        C12060fs.A0O(spans);
        if (spans.length != 0) {
            return spans[0];
        }
        return null;
    }

    @Override // X.C2Er, X.C45492Gc
    public final void A0F(View view, C45372Et c45372Et) {
        C12060fs.A0T(view, c45372Et);
        super.A0F(view, c45372Et);
        if (view instanceof PreparedLayoutTextView) {
            c45372Et.A01.setText(((PreparedLayoutTextView) view).getText());
        }
    }

    @Override // X.C2Er, X.AbstractC45362Es, X.C45492Gc
    public final C46522Lh A0G(View view) {
        C12060fs.A0P(view, 0);
        if (this.A00 != null) {
            return A0M(view);
        }
        return null;
    }
}

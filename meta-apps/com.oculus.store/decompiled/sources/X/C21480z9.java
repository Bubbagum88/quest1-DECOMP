package X;

import android.content.Context;
import android.view.View;
import android.widget.FrameLayout;

/* renamed from: X.0z9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21480z9 extends FrameLayout {
    public final C21390yz A00;

    public C21480z9(Context context, C21390yz c21390yz) {
        super(context);
        c21390yz.setBackgroundColor(0);
        addView(c21390yz);
        View childAt = getChildAt(0);
        C12060fs.A0Y(childAt, "null cannot be cast to non-null type com.reactnativecommunity.webview.RNCWebView");
        this.A00 = (C21390yz) childAt;
    }

    public final C21390yz getWebView() {
        return this.A00;
    }
}

package X;

import android.R;
import android.content.Context;
import android.widget.LinearLayout;
import com.facebook.react.bridge.ReactSoftExceptionLogger;

/* renamed from: X.27e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C436427e extends LinearLayout {
    public String A00;
    public final C2FG A01;

    public C436427e(Context context) {
        super(context);
        C2FG c2fg = new C2FG(context, null, R.attr.textViewStyle);
        this.A01 = c2fg;
        c2fg.setLayoutParams(new LinearLayout.LayoutParams(-2, -1));
        c2fg.setGravity(17);
        c2fg.setTextColor(-1);
        c2fg.setText("");
        setGravity(1);
        setOrientation(1);
        addView(c2fg);
    }

    public final void setName$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_unimplementedview_unimplementedviewAndroid(String str) {
        C12060fs.A0P(str, 0);
        if (str.equals(this.A00)) {
            return;
        }
        this.A00 = str;
        if (str.length() != 0) {
            ReactSoftExceptionLogger.A00("ReactUnimplementedView", new C1FH(AbstractC10410d4.A0O("UnimplementedView: native component '", str, "' is not registered. Ensure the native library defines a ViewManager for this component.")));
        }
    }
}

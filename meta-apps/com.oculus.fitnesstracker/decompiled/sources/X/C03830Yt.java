package X;

import android.content.Context;
import android.widget.LinearLayout;

/* renamed from: X.0Yt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03830Yt extends LinearLayout {
    public C09030o2 A00;

    public void setName(String str) {
        this.A00.setText(C000200j.A0H("'", str, "' is not Fabric compatible yet."));
    }

    public C03830Yt(Context context) {
        super(context);
        C09030o2 c09030o2 = new C09030o2(context);
        this.A00 = c09030o2;
        c09030o2.setLayoutParams(new LinearLayout.LayoutParams(-2, -1));
        this.A00.setGravity(17);
        this.A00.setTextColor(-1);
        setBackgroundColor(1442775040);
        setGravity(1);
        setOrientation(1);
        addView(this.A00);
    }
}

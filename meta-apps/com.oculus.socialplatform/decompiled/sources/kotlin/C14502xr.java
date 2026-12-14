package kotlin;

import android.R;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;

/* renamed from: X.2xr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14502xr {
    public final ImageView A00;
    public final ImageView A01;
    public final ImageView A02;
    public final TextView A03;
    public final TextView A04;

    public C14502xr(View view) {
        this.A03 = (TextView) view.findViewById(R.id.text1);
        this.A04 = (TextView) view.findViewById(R.id.text2);
        this.A00 = (ImageView) view.findViewById(R.id.icon1);
        this.A01 = (ImageView) view.findViewById(R.id.icon2);
        this.A02 = (ImageView) view.findViewById(com.oculus.socialplatform.R.id.edit_query);
    }
}

package X;

import android.R;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;

/* renamed from: X.0q4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10130q4 {
    public final ImageView A00;
    public final ImageView A01;
    public final ImageView A02;
    public final TextView A03;
    public final TextView A04;

    public C10130q4(View view) {
        this.A03 = (TextView) view.findViewById(R.id.text1);
        this.A04 = (TextView) view.findViewById(R.id.text2);
        this.A00 = (ImageView) view.findViewById(R.id.icon1);
        this.A01 = (ImageView) view.findViewById(R.id.icon2);
        this.A02 = (ImageView) view.findViewById(com.oculus.fitnesstracker.R.id.edit_query);
    }
}

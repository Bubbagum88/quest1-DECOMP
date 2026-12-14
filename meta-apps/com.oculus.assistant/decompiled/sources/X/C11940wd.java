package X;

import android.content.Context;
import android.widget.EditText;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.assistant.R;

/* renamed from: X.0wd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11940wd extends C1L6 {
    public Context A00;
    public final EditText A01;
    public final TextView A02;
    public final TextView A03;
    public final /* synthetic */ C11910wa A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C11940wd(Context context, LinearLayout linearLayout, C11910wa c11910wa) {
        super(linearLayout);
        this.A04 = c11910wa;
        this.A02 = (TextView) linearLayout.findViewById(R.id.config_label);
        this.A03 = (TextView) linearLayout.findViewById(R.id.config_value);
        this.A01 = (EditText) linearLayout.findViewById(R.id.config_edit_text);
        this.A00 = context;
    }
}

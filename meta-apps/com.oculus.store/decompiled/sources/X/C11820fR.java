package X;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.SeekBar;
import com.oculus.ocui.view.button.OCButton;
import com.oculus.ocui.view.text.OCTextView;
import com.oculus.store.R;

/* renamed from: X.0fR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11820fR {
    public C11890fZ A00;
    public C11870fX A01;
    public C11220eP A02;
    public C2O1<? super C11230eQ, C2RN> A03;
    public boolean A04;
    public boolean A05;
    public final Context A06;
    public final ViewGroup A07;
    public final SeekBar A08;
    public final AnonymousClass281 A09;
    public final OCButton A0A;
    public final OCButton A0B;
    public final OCButton A0C;
    public final OCButton A0D;
    public final OCTextView A0E;
    public final LayoutInflater A0F;
    public final ViewGroup A0G;
    public final ViewGroup A0H;

    public C11820fR(LayoutInflater layoutInflater) {
        this.A0F = layoutInflater;
        View viewInflate = layoutInflater.inflate(R.layout._name_removed__res_0x7f0d0019, (ViewGroup) null);
        C12060fs.A0Y(viewInflate, "null cannot be cast to non-null type android.view.ViewGroup");
        ViewGroup viewGroup = (ViewGroup) viewInflate;
        this.A07 = viewGroup;
        Context context = layoutInflater.getContext();
        C12060fs.A0L(context);
        this.A06 = context;
        View viewFindViewById = viewGroup.findViewById(R.id.playBtn);
        C12060fs.A0L(viewFindViewById);
        this.A0A = (OCButton) viewFindViewById;
        View viewFindViewById2 = viewGroup.findViewById(R.id.progressBar);
        C12060fs.A0L(viewFindViewById2);
        this.A08 = (SeekBar) viewFindViewById2;
        View viewFindViewById3 = viewGroup.findViewById(R.id.skipBackward);
        C12060fs.A0L(viewFindViewById3);
        this.A0B = (OCButton) viewFindViewById3;
        View viewFindViewById4 = viewGroup.findViewById(R.id.skipForward);
        C12060fs.A0L(viewFindViewById4);
        this.A0C = (OCButton) viewFindViewById4;
        View viewFindViewById5 = viewGroup.findViewById(R.id.timestamp);
        C12060fs.A0L(viewFindViewById5);
        this.A0E = (OCTextView) viewFindViewById5;
        View viewFindViewById6 = viewGroup.findViewById(R.id.volume_button);
        C12060fs.A0L(viewFindViewById6);
        this.A0D = (OCButton) viewFindViewById6;
        View viewFindViewById7 = viewGroup.findViewById(R.id.controls);
        C12060fs.A0L(viewFindViewById7);
        this.A0G = (ViewGroup) viewFindViewById7;
        View viewFindViewById8 = viewGroup.findViewById(R.id.customPlaceholder);
        C12060fs.A0L(viewFindViewById8);
        this.A0H = (ViewGroup) viewFindViewById8;
        this.A05 = true;
        viewGroup.setTag(this);
        AnonymousClass281 anonymousClass281 = new AnonymousClass281(context);
        C29B hierarchy = anonymousClass281.getHierarchy();
        C2TF c2tf = C2TF.A05;
        AbstractC28951ad.A02(c2tf, "Scale type cannot be null");
        C29Y c29yA02 = C29B.A02(hierarchy);
        if (!C2BI.A00(c29yA02.A03, c2tf)) {
            c29yA02.A03 = c2tf;
            C29Y.A00(c29yA02);
            c29yA02.invalidateSelf();
        }
        viewGroup.addView(anonymousClass281, 0, new ViewGroup.LayoutParams(-1, -1));
        this.A09 = anonymousClass281;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0013  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(X.C11820fR r4) {
        /*
            com.oculus.ocui.view.button.OCButton r3 = r4.A0D
            android.content.Context r0 = r4.A06
            android.content.res.Resources$Theme r2 = r0.getTheme()
            boolean r0 = r4.A05
            if (r0 == 0) goto L13
            boolean r1 = r4.A04
            r0 = 2131231080(0x7f080168, float:1.807823E38)
            if (r1 == 0) goto L16
        L13:
            r0 = 2131231079(0x7f080167, float:1.8078229E38)
        L16:
            android.graphics.drawable.Drawable r0 = r2.getDrawable(r0)
            r3.setDrawableCenter(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11820fR.A00(X.0fR):void");
    }
}

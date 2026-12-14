package X;

import android.app.Application;
import android.content.res.Resources;
import android.os.Bundle;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.Icon;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;

/* renamed from: X.0Va, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03250Va extends AbstractC03280Ve {
    public final Application A01 = C0S9.A06();
    public int A00 = 1;

    /* JADX WARN: Removed duplicated region for block: B:11:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:14:? A[RETURN, SYNTHETIC] */
    @Override // X.AbstractC03280Ve
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A08(X.EnumC03340Vk r3) {
        /*
            r2 = this;
            r0 = 0
            X.C02940Rv.A07(r3, r0)
            int r0 = r3.ordinal()
            r1 = 0
            switch(r0) {
                case 0: goto L10;
                case 1: goto L11;
                case 2: goto L25;
                case 3: goto L43;
                default: goto Lc;
            }
        Lc:
            java.lang.String r1 = super.A08(r3)
        L10:
            return r1
        L11:
            boolean r0 = r2 instanceof X.C0VU
            if (r0 == 0) goto L19
            r0 = 2131755343(0x7f10014f, float:1.9141563E38)
            goto L2c
        L19:
            boolean r0 = r2 instanceof X.C03300Vg
            if (r0 == 0) goto L21
            r0 = 2131755378(0x7f100172, float:1.9141634E38)
            goto L2c
        L21:
            r0 = 2131755367(0x7f100167, float:1.9141611E38)
            goto L2c
        L25:
            boolean r0 = r2 instanceof X.C0VU
            if (r0 == 0) goto L37
            r0 = 2131755344(0x7f100150, float:1.9141565E38)
        L2c:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            if (r0 == 0) goto L10
            int r1 = r0.intValue()
            goto L46
        L37:
            boolean r0 = r2 instanceof X.C03300Vg
            if (r0 == 0) goto L3f
            r0 = 2131755381(0x7f100175, float:1.914164E38)
            goto L2c
        L3f:
            r0 = 2131755369(0x7f100169, float:1.9141615E38)
            goto L2c
        L43:
            r1 = 2131755370(0x7f10016a, float:1.9141617E38)
        L46:
            android.content.res.Resources r0 = r2.A01
            java.lang.String r1 = r0.getString(r1)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC03250Va.A08(X.0Vk):java.lang.String");
    }

    public static final C0WP A00(final AbstractC03250Va abstractC03250Va, BaseComponentBuilder baseComponentBuilder) {
        Resources resources;
        int i;
        Resources resources2;
        int i2;
        String str;
        String str2;
        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
        linearLayoutComponentBuilder.orientation = 0;
        linearLayoutComponentBuilder.width = -1;
        linearLayoutComponentBuilder.height = -1;
        if (!(abstractC03250Va instanceof C0VU)) {
            if (abstractC03250Va instanceof C03300Vg) {
                str2 = ((C03300Vg) abstractC03250Va).A01;
            } else if (abstractC03250Va instanceof C03290Vf) {
                str2 = ((C03290Vf) abstractC03250Va).A03;
            } else {
                C03270Vd c03270Vd = (C03270Vd) abstractC03250Va;
                if (c03270Vd.A04 && C09910qC.A01.A05()) {
                    resources2 = ((AbstractC03280Ve) c03270Vd).A01;
                    i2 = R.string.assistant_nux_take_a_photo_step_description_wakeword;
                    str = c03270Vd.A03;
                    str2 = C0S9.A0b(resources2, str, i2);
                } else {
                    resources = ((AbstractC03280Ve) c03270Vd).A01;
                    i = R.string.assistant_nux_take_a_photo_step_description_double_tap;
                    str2 = resources.getString(i);
                }
            }
            TextComponentBuilder textComponentBuilder = new TextComponentBuilder(str2);
            textComponentBuilder.height = -1;
            textComponentBuilder.setTextGravity(19);
            C0S9.A15(textComponentBuilder, 19);
            linearLayoutComponentBuilder.addComponentBuilder(textComponentBuilder, 1);
            linearLayoutComponentBuilder.addComponentBuilder(baseComponentBuilder);
            C0VJ c0vj = new C0VJ() { // from class: X.0VH
                @Override // X.C0WP, X.C0VQ, X.C0V7
                public final boolean onDialogResult(String str3, String str4, Bundle bundle) {
                    boolean A1V = C0S9.A1V(str3, str4);
                    String A0B = AbstractC03250Va.this.A0B();
                    if (!C02940Rv.A0D(AnonymousClass002.A02("VOICE_COMMAND_SKIP-", A0B), str4)) {
                        return super.onDialogResult(str3, str4, bundle);
                    }
                    C0TG c0tg = C04880cj.A07;
                    c0tg.A02().A05(new C0TV() { // from class: X.0TX
                        public final C0TX A00 = this;

                        @Override // X.C0TV
                        public final /* bridge */ /* synthetic */ Object A2S() {
                            return this.A00;
                        }
                    });
                    C02940Rv.A07(A0B, 0);
                    C0SA.A0Z(C0V9.A0E, C0V9.A09, A0B);
                    c0tg.A02().A05(new C0Ux());
                    return A1V;
                }
            };
            c0vj.setId(abstractC03250Va.A0B());
            c0vj.A00 = C0WQ.SHORT;
            c0vj.addComponent(linearLayoutComponentBuilder);
            return c0vj;
        }
        C0VU c0vu = (C0VU) abstractC03250Va;
        if (c0vu.A02 && C09910qC.A01.A05()) {
            resources2 = ((AbstractC03280Ve) c0vu).A01;
            i2 = R.string.assistant_nux_wcis_step_description_wakeword;
            str = c0vu.A01;
            str2 = C0S9.A0b(resources2, str, i2);
        } else {
            resources = ((AbstractC03280Ve) c0vu).A01;
            i = R.string.assistant_nux_wcis_step_description_double_tap;
            str2 = resources.getString(i);
        }
        C02940Rv.A03(str2);
        TextComponentBuilder textComponentBuilder2 = new TextComponentBuilder(str2);
        textComponentBuilder2.height = -1;
        textComponentBuilder2.setTextGravity(19);
        C0S9.A15(textComponentBuilder2, 19);
        linearLayoutComponentBuilder.addComponentBuilder(textComponentBuilder2, 1);
        linearLayoutComponentBuilder.addComponentBuilder(baseComponentBuilder);
        C0VJ c0vj2 = new C0VJ() { // from class: X.0VH
            @Override // X.C0WP, X.C0VQ, X.C0V7
            public final boolean onDialogResult(String str3, String str4, Bundle bundle) {
                boolean A1V = C0S9.A1V(str3, str4);
                String A0B = AbstractC03250Va.this.A0B();
                if (!C02940Rv.A0D(AnonymousClass002.A02("VOICE_COMMAND_SKIP-", A0B), str4)) {
                    return super.onDialogResult(str3, str4, bundle);
                }
                C0TG c0tg = C04880cj.A07;
                c0tg.A02().A05(new C0TV() { // from class: X.0TX
                    public final C0TX A00 = this;

                    @Override // X.C0TV
                    public final /* bridge */ /* synthetic */ Object A2S() {
                        return this.A00;
                    }
                });
                C02940Rv.A07(A0B, 0);
                C0SA.A0Z(C0V9.A0E, C0V9.A09, A0B);
                c0tg.A02().A05(new C0Ux());
                return A1V;
            }
        };
        c0vj2.setId(abstractC03250Va.A0B());
        c0vj2.A00 = C0WQ.SHORT;
        c0vj2.addComponent(linearLayoutComponentBuilder);
        return c0vj2;
    }

    public final C0W4 A09() {
        return this instanceof C0VU ? C0W4.WCIS : this instanceof C03300Vg ? C0W4.TIME : this instanceof C03290Vf ? ((C03290Vf) this).A01 : ((C03270Vd) this).A01;
    }

    public final C0WP A0A() {
        RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = new RemoteImageViewComponentBuilder();
        C0S9.A15(remoteImageViewComponentBuilder, 16);
        remoteImageViewComponentBuilder.icon = new Icon("check", R.drawable.ic_nux_check, Icon.ASSISTANT_PACKAGE);
        C0S9.A13(remoteImageViewComponentBuilder, 24);
        return A00(this, remoteImageViewComponentBuilder);
    }

    public final String A0B() {
        return this instanceof C0VU ? "NUX_WHAT_CAN_I_SAY_STEP_DIALOG" : this instanceof C03300Vg ? "NUX_WHAT_TIME_IS_IT_STEP_DIALOG" : "NUX_TAKE_A_PHOTO_STEP_DIALOG";
    }
}

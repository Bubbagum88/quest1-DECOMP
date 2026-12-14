package com.facebook.redex;

import X.C02140Ju;
import X.C0DU;
import X.C0Ia;
import X.C0QP;
import android.text.Spannable;
import android.text.style.AbsoluteSizeSpan;
import com.facebook.react.ReactNativePanelApp;
import com.facebook.react.panelapp.DynamicSurfaceManager;
import com.facebook.react.panelapp.marker.PanelAppMarkerViewManager;
import com.facebook.react.panelapp.textinput.PanelAppTextInputManager;
import com.facebook.react.views.text.ReactTextViewManager;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class IDxProviderShape7S0100000 implements Provider {
    public Object A00;
    public final int A01;

    public IDxProviderShape7S0100000(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // javax.inject.Provider
    public final Object get() {
        switch (this.A01) {
            case 0:
                return ReactNativePanelApp.A02((ReactNativePanelApp) this.A00);
            case 1:
                final C0QP c0qp = (C0QP) this.A00;
                return new ReactTextViewManager(new C0Ia(c0qp) { // from class: X.0OU
                    public final C0QP A00;

                    @Override // X.C0Ia
                    public final void A5p(Spannable spannable) {
                        C0QP c0qp2 = this.A00;
                        if (!C0EP.A01) {
                            C0EP.A00(c0qp2);
                        }
                        if (C0EP.A00 != 0) {
                            for (AbsoluteSizeSpan absoluteSizeSpan : (AbsoluteSizeSpan[]) spannable.getSpans(0, spannable.length(), AbsoluteSizeSpan.class)) {
                                int size = absoluteSizeSpan.getSize();
                                if (!C0EP.A01) {
                                    C0EP.A00(c0qp2);
                                }
                                spannable.setSpan(new C0NQ(size + C0EP.A00), spannable.getSpanStart(absoluteSizeSpan), spannable.getSpanEnd(absoluteSizeSpan), spannable.getSpanFlags(absoluteSizeSpan));
                                spannable.removeSpan(absoluteSizeSpan);
                            }
                            for (C0NS c0ns : (C0NS[]) spannable.getSpans(0, spannable.length(), C0NS.class)) {
                                int i = c0ns.A00;
                                if (!C0EP.A01) {
                                    C0EP.A00(c0qp2);
                                }
                                spannable.setSpan(new C0NS(i + C0EP.A00), spannable.getSpanStart(c0ns), spannable.getSpanEnd(c0ns), spannable.getSpanFlags(c0ns));
                                spannable.removeSpan(c0ns);
                            }
                        }
                    }

                    {
                        this.A00 = c0qp;
                    }
                });
            case 2:
                C02140Ju c02140Ju = ((C0DU) this.A00).A02;
                return new DynamicSurfaceManager(c02140Ju.A01, c02140Ju.A04);
            case 3:
                String string = ((C0DU) this.A00).A02.A00.getString("_oc_launch_timestamp");
                return new PanelAppMarkerViewManager(string != null ? Long.parseLong(string) : 0L);
            default:
                return new PanelAppTextInputManager(((C0DU) this.A00).A02.A02);
        }
    }
}

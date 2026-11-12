package X;

import android.app.Activity;
import android.app.Presentation;
import android.content.Context;
import android.content.DialogInterface;
import android.content.res.Resources;
import android.util.Log;
import android.view.KeyEvent;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.Map;

/* renamed from: X.23x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C429023x extends AbstractC29511bZ implements C2O2<Context, Surface, C2RN> {
    public final /* synthetic */ C24C $ipcManager;
    public final /* synthetic */ AnonymousClass244 $layerSpec;
    public final /* synthetic */ InterfaceC430824t $onShow;
    public final /* synthetic */ Resources.Theme $parentTheme;
    public final /* synthetic */ C429123y $presenter;
    public final /* synthetic */ InterfaceC430724s $viewCreator;
    public final /* synthetic */ AnonymousClass241 this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C429023x(Resources.Theme theme, AnonymousClass244 anonymousClass244, InterfaceC430824t interfaceC430824t, InterfaceC430724s interfaceC430724s, AnonymousClass241 anonymousClass241, C24C c24c, C429123y c429123y) {
        super(2);
        this.$parentTheme = theme;
        this.$viewCreator = interfaceC430724s;
        this.$presenter = c429123y;
        this.$ipcManager = c24c;
        this.$layerSpec = anonymousClass244;
        this.this$0 = anonymousClass241;
        this.$onShow = interfaceC430824t;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ C2RN ABF(Context context, Surface surface) {
        EnumC428523s enumC428523s;
        EnumC428723u enumC428723u;
        ViewGroup viewGroup;
        Context context2 = context;
        C12060fs.A0P(context2, 0);
        context2.getTheme().setTo(this.$parentTheme);
        C422821d c422821d = ((C429624d) this.$viewCreator).A00.A07;
        ViewParent parent = c422821d.getParent();
        if ((parent instanceof ViewGroup) && (viewGroup = (ViewGroup) parent) != null) {
            viewGroup.removeView(c422821d);
        }
        C429123y c429123y = this.$presenter;
        if (c429123y.A07) {
            Log.w("MultiLayerPresenter", "setContentView: Presenter is already destroyed");
        } else {
            c429123y.A02.setContentView(c422821d, new ViewGroup.LayoutParams(-1, -1));
        }
        C24C c24c = this.$ipcManager;
        String str = this.$layerSpec.A04;
        String str2 = AbstractC28071Xp.A0D;
        c24c.A0B(str, true);
        C24C c24c2 = this.$ipcManager;
        AnonymousClass244 anonymousClass244 = this.$layerSpec;
        String str3 = anonymousClass244.A04;
        EnumC428423r enumC428423r = anonymousClass244.A02;
        InterfaceC16980pn interfaceC16980pn = AbstractC12710hJ.A00;
        int iOrdinal = enumC428423r.ordinal();
        if (iOrdinal == 0) {
            enumC428523s = EnumC428523s.A03;
        } else if (iOrdinal == 1) {
            enumC428523s = EnumC428523s.A04;
        } else if (iOrdinal == 2) {
            enumC428523s = EnumC428523s.A05;
        } else if (iOrdinal == 3) {
            enumC428523s = EnumC428523s.A06;
        } else {
            if (iOrdinal != 4) {
                throw C03580Fe.A00();
            }
            enumC428523s = EnumC428523s.A07;
        }
        int iOrdinal2 = anonymousClass244.A03.ordinal();
        if (iOrdinal2 == 0) {
            enumC428723u = EnumC428723u.A03;
        } else if (iOrdinal2 == 1) {
            enumC428723u = EnumC428723u.A04;
        } else {
            if (iOrdinal2 != 2) {
                throw C03580Fe.A00();
            }
            enumC428723u = EnumC428723u.A05;
        }
        C12060fs.A0P(str3, 0);
        C24C.A02(enumC428523s, enumC428723u, c24c2, str3, 0, 0);
        C24C c24c3 = this.$ipcManager;
        AnonymousClass244 anonymousClass2442 = this.$layerSpec;
        String str4 = anonymousClass2442.A04;
        boolean z = anonymousClass2442.A05;
        C12060fs.A0P(str4, 0);
        c24c3.A08(new C24H(c24c3, str4, z));
        AnonymousClass244 anonymousClass2443 = this.$layerSpec;
        if (anonymousClass2443.A06) {
            final AnonymousClass241 anonymousClass241 = this.this$0;
            final String str5 = anonymousClass2443.A04;
            Map<String, C12230gM<View, View.OnLayoutChangeListener>> map = anonymousClass241.A03;
            C12230gM<View, View.OnLayoutChangeListener> c12230gMRemove = map.remove(str5);
            if (c12230gMRemove != null) {
                c12230gMRemove.first.removeOnLayoutChangeListener(c12230gMRemove.second);
            }
            View.OnLayoutChangeListener onLayoutChangeListener = new View.OnLayoutChangeListener(anonymousClass241, str5) { // from class: X.23v
                public final String A00;
                public final /* synthetic */ AnonymousClass241 A01;

                {
                    C12060fs.A0P(str5, 1);
                    this.A00 = str5;
                }

                @Override // android.view.View.OnLayoutChangeListener
                public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                    C12060fs.A0P(view, 0);
                    InterfaceC16980pn interfaceC16980pn2 = AbstractC12710hJ.A00;
                    view.measure(AnonymousClass001.A0B(interfaceC16980pn2.getValue()), AnonymousClass001.A0B(interfaceC16980pn2.getValue()));
                    AnonymousClass241 anonymousClass2412 = this.A01;
                    String str6 = this.A00;
                    int measuredWidth = view.getMeasuredWidth();
                    if (measuredWidth < 1) {
                        measuredWidth = 1;
                    }
                    int measuredHeight = view.getMeasuredHeight();
                    if (measuredHeight < 1) {
                        measuredHeight = 1;
                    }
                    C24C c24c4 = (C24C) anonymousClass2412.A01.A00();
                    if (c24c4 != null) {
                        C24C.A02(EnumC428523s.A02, EnumC428723u.A02, c24c4, str6, measuredWidth, measuredHeight);
                    }
                }
            };
            c422821d.addOnLayoutChangeListener(onLayoutChangeListener);
            map.put(str5, C12230gM.A04(c422821d, onLayoutChangeListener));
        }
        Presentation presentation = this.$presenter.A02;
        final AnonymousClass241 anonymousClass2412 = this.this$0;
        presentation.setOnKeyListener(new DialogInterface.OnKeyListener() { // from class: X.24O
            @Override // android.content.DialogInterface.OnKeyListener
            public final boolean onKey(DialogInterface dialogInterface, int i, KeyEvent keyEvent) {
                if (keyEvent.getAction() != 1) {
                    return false;
                }
                if (i != 4 && i != 111) {
                    return false;
                }
                Activity activityA00 = anonymousClass2412.A00.A00();
                if (activityA00 != null) {
                    activityA00.onBackPressed();
                }
                return true;
            }
        });
        InterfaceC430824t interfaceC430824t = this.$onShow;
        if (interfaceC430824t != null) {
            C429324a c429324a = (C429324a) interfaceC430824t;
            if (c429324a.A02) {
                C428923w c428923w = c429324a.A00;
                WritableNativeMap writableNativeMapA0O = AnonymousClass001.A0O("layerName", c429324a.A01);
                Context context3 = c428923w.getContext();
                C12060fs.A0Y(context3, "null cannot be cast to non-null type com.facebook.react.uimanager.ThemedReactContext");
                C1HA.A04((C1H7) context3).A42(new C24X(writableNativeMapA0O, C1HA.A00(context3), c428923w.getId()));
            }
        }
        return C2RN.A00;
    }
}

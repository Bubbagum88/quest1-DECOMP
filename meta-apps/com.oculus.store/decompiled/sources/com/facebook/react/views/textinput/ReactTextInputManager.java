package com.facebook.react.views.textinput;

import X.AbstractC10410d4;
import X.AbstractC11310eY;
import X.AbstractC11420ej;
import X.AbstractC13750jS;
import X.AbstractC25841Lg;
import X.AbstractC45632Hc;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass235;
import X.C12060fs;
import X.C12230gM;
import X.C12750hO;
import X.C12890hc;
import X.C14860lV;
import X.C1H9;
import X.C1HA;
import X.C2A8;
import X.C2El;
import X.C2JS;
import X.C2JT;
import X.C2K8;
import X.C2K9;
import X.C45392Fa;
import X.EnumC45792Hv;
import X.InterfaceC47852Rj;
import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.BlendMode;
import android.graphics.BlendModeColorFilter;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.text.Editable;
import android.text.InputFilter;
import android.text.TextWatcher;
import android.view.KeyEvent;
import android.view.View;
import android.widget.TextView;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import com.facebook.xzdecoder.XzInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.ListIterator;
import java.util.Locale;
import java.util.Map;

@ReactModule(name = "AndroidTextInput")
/* loaded from: classes.dex */
public class ReactTextInputManager extends BaseViewManager {
    public static final Map<String, String> A00;
    public static final InputFilter[] A01;

    static {
        C12230gM[] c12230gMArr = new C12230gM[48];
        System.arraycopy(new C12230gM[]{C12230gM.A04("2fa-app-otp", "2faAppOTPCode"), C12230gM.A04("birthdate-day", "birthDateDay"), C12230gM.A04("birthdate-full", "birthDateFull"), C12230gM.A04("birthdate-month", "birthDateMonth"), C12230gM.A04("birthdate-year", "birthDateYear"), C12230gM.A04("cc-csc", "creditCardSecurityCode"), C12230gM.A04("cc-exp", "creditCardExpirationDate"), C12230gM.A04("cc-exp-day", "creditCardExpirationDay"), C12230gM.A04("cc-exp-month", "creditCardExpirationMonth"), C12230gM.A04("cc-exp-year", "creditCardExpirationYear"), C12230gM.A04("cc-number", "creditCardNumber"), C12230gM.A04("email", "emailAddress"), C12230gM.A04("email-otp", "emailOTPCode"), C12230gM.A04("flight-confirmation-code", "flightConfirmationCode"), C12230gM.A04("flight-number", "flightNumber"), new C12230gM("gender", "gender"), C12230gM.A04("gift-card-number", "giftCardNumber"), C12230gM.A04("gift-card-pin", "giftCardPIN"), C12230gM.A04("loyalty-account-number", "loyaltyAccountNumber"), C12230gM.A04("name", "personName"), C12230gM.A04("name-family", "personFamilyName"), C12230gM.A04("name-given", "personGivenName"), C12230gM.A04("name-middle", "personMiddleName"), C12230gM.A04("name-middle-initial", "personMiddleInitial"), C12230gM.A04("name-prefix", "personNamePrefix"), C12230gM.A04("name-suffix", "personNameSuffix"), new C12230gM("password", "password")}, 0, c12230gMArr, 0, 27);
        System.arraycopy(new C12230gM[]{C12230gM.A04("password-new", "newPassword"), C12230gM.A04("postal-address", "postalAddress"), C12230gM.A04("postal-address-country", "addressCountry"), C12230gM.A04("postal-address-dependent-locality", "dependentLocality"), C12230gM.A04("postal-address-extended", "extendedAddress"), C12230gM.A04("postal-address-extended-postal-code", "extendedPostalCode"), C12230gM.A04("postal-address-locality", "addressLocality"), C12230gM.A04("postal-address-region", "addressRegion"), C12230gM.A04("postal-address-unit", "aptNumber"), C12230gM.A04("postal-code", "postalCode"), C12230gM.A04("promo-code", "promoCode"), C12230gM.A04("street-address", "streetAddress"), C12230gM.A04("sms-otp", "smsOTPCode"), C12230gM.A04("tel", "phoneNumber"), C12230gM.A04("tel-country-code", "phoneCountryCode"), C12230gM.A04("tel-national", "phoneNational"), C12230gM.A04("tel-device", "phoneNumberDevice"), C12230gM.A04("upi-vpa", "upiVirtualPaymentAddress"), C12230gM.A04("wifi-password", "wifiPassword"), new C12230gM("username", "username"), C12230gM.A04("username-new", "newUsername")}, 0, c12230gMArr, 27, 21);
        A00 = AbstractC13750jS.A01(c12230gMArr);
        A01 = new InputFilter[0];
    }

    public ReactTextInputManager() {
        super(null);
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:36:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:42:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(com.facebook.react.bridge.ReadableArray r11, X.C2El r12, java.lang.String r13) {
        /*
            r1 = 0
            X.C12060fs.A0P(r12, r1)
            r4 = 1
            X.C12060fs.A0P(r13, r4)
            int r0 = r13.hashCode()
            switch(r0) {
                case -1699362314: goto L10;
                case 3027047: goto L13;
                case 97604824: goto L1f;
                case 1427010500: goto L22;
                case 1690703013: goto L76;
                default: goto Lf;
            }
        Lf:
            return
        L10:
            java.lang.String r0 = "blurTextInput"
            goto L15
        L13:
            java.lang.String r0 = "blur"
        L15:
            boolean r0 = r13.equals(r0)
            if (r0 == 0) goto Lf
            r12.A09()
            return
        L1f:
            java.lang.String r0 = "focus"
            goto L78
        L22:
            java.lang.String r0 = "setTextAndSelection"
            boolean r0 = r13.equals(r0)
            if (r0 == 0) goto Lf
            if (r11 == 0) goto L82
            int r8 = r11.getInt(r1)
            r3 = -1
            if (r8 == r3) goto Lf
            r0 = 2
            int r1 = r11.getInt(r0)
            r0 = 3
            int r2 = r11.getInt(r0)
            if (r2 != r3) goto L40
            r2 = r1
        L40:
            boolean r0 = r11.isNull(r4)
            if (r0 != 0) goto L62
            java.lang.String r0 = r11.getString(r4)
            android.text.SpannableStringBuilder r6 = new android.text.SpannableStringBuilder
            r6.<init>()
            r6.append(r0)
            r7 = 0
            r9 = 0
            X.2MA r5 = new X.2MA
            r10 = r9
            r11 = r9
            r5.<init>(r6, r7, r8, r9, r10, r11)
            r12.A0J = r4
            X.C2El.A05(r5, r12)
            r12.A0J = r9
        L62:
            int r0 = r12.A02
            if (r8 < r0) goto Lf
            if (r1 == r3) goto Lf
            if (r2 == r3) goto Lf
            int r1 = X.C2El.A02(r12, r1)
            int r0 = X.C2El.A02(r12, r2)
            r12.setSelection(r1, r0)
            return
        L76:
            java.lang.String r0 = "focusTextInput"
        L78:
            boolean r0 = r13.equals(r0)
            if (r0 == 0) goto Lf
            X.C2El.A08(r12)
            return
        L82:
            java.lang.String r1 = "Required value was null."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.A00(com.facebook.react.bridge.ReadableArray, X.2El, java.lang.String):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x00af, code lost:
    
        if (r4.equals("justify") == false) goto L15;
     */
    /* JADX WARN: Failed to find 'out' block for switch in B:14:0x0074. Please report as an issue. */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00ba  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00bc  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00c8  */
    @Override // com.facebook.react.uimanager.ViewManager
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ java.lang.Object A0Q(android.view.View r18, X.C11750fI r19, X.C22P r20) {
        /*
            r17 = this;
            r3 = r18
            X.2El r3 = (X.C2El) r3
            r1 = 0
            r2 = r19
            boolean r4 = X.C12060fs.A0e(r3, r2)
            r6 = 2
            r5 = r20
            X.C12060fs.A0P(r5, r6)
            android.text.method.KeyListener r0 = X.C2El.A0d
            X.22P r0 = r3.A05
            if (r0 != 0) goto L1a
            r3.setPadding(r1, r1, r1, r1)
        L1a:
            r3.A05 = r5
            com.facebook.react.common.mapbuffer.ReadableMapBuffer r5 = r5.getStateDataMapBuffer()
            if (r5 == 0) goto Ld4
            int r0 = r5.count
            if (r0 == 0) goto Ld4
            com.facebook.react.common.mapbuffer.ReadableMapBuffer r13 = r5.getMapBuffer(r1)
            com.facebook.react.common.mapbuffer.ReadableMapBuffer r4 = r5.getMapBuffer(r4)
            X.2Db r11 = X.C45082Db.A00
            android.content.Context r0 = r3.getContext()
            android.content.res.AssetManager r12 = r0.getAssets()
            X.C12060fs.A0L(r12)
            int r16 = X.AbstractC45092Dc.A00(r0)
            r8 = 0
            r14 = r8
            r15 = r8
            android.text.Spannable r7 = r11.A0G(r12, r13, r14, r15, r16)
            java.lang.String r0 = r4.getString(r6)
            int r11 = X.AbstractC45112De.A02(r0)
            int r12 = r3.getJustificationMode()
            r0 = 3
            int r9 = r5.getInt(r0)
            boolean r6 = X.C45082Db.A0F(r13)
            int r10 = r3.getGravityHorizontal$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid()
            r5 = 0
            java.lang.String r3 = "textAlign"
            com.facebook.react.bridge.ReadableMap r2 = r2.A00
            boolean r0 = r2.hasKey(r3)
            if (r0 == 0) goto L7d
            java.lang.String r4 = r2.getString(r3)
            if (r4 == 0) goto L7c
            int r0 = r4.hashCode()
            switch(r0) {
                case -1364013995: goto Lca;
                case -1249482096: goto La9;
                case 100571: goto Lb2;
                case 3005871: goto La0;
                case 3317767: goto Lbe;
                case 108511772: goto L9d;
                case 109757538: goto L9a;
                default: goto L77;
            }
        L77:
            java.lang.String r0 = "Invalid textAlign: "
            X.AbstractC10410d4.A0d(r0, r4)
        L7c:
            r10 = r5
        L7d:
            boolean r0 = r2.hasKey(r3)
            if (r0 == 0) goto L91
            java.lang.String r2 = r2.getString(r3)
            java.lang.String r0 = "justify"
            boolean r0 = r0.equals(r2)
            boolean r12 = X.AnonymousClass002.A1I(r0)
        L91:
            X.C12060fs.A0P(r7, r1)
            X.2MA r6 = new X.2MA
            r6.<init>(r7, r8, r9, r10, r11, r12)
            return r6
        L9a:
            java.lang.String r0 = "start"
            goto Lc0
        L9d:
            java.lang.String r0 = "right"
            goto Lb4
        La0:
            java.lang.String r0 = "auto"
            boolean r0 = r4.equals(r0)
            if (r0 != 0) goto L7c
            goto L77
        La9:
            java.lang.String r0 = "justify"
            boolean r0 = r4.equals(r0)
            if (r0 != 0) goto Lbc
            goto L77
        Lb2:
            java.lang.String r0 = "end"
        Lb4:
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L77
            if (r6 == 0) goto Lc8
        Lbc:
            r10 = 3
            goto L7d
        Lbe:
            java.lang.String r0 = "left"
        Lc0:
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L77
            if (r6 == 0) goto Lbc
        Lc8:
            r10 = 5
            goto L7d
        Lca:
            java.lang.String r0 = "center"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L77
            r5 = 1
            goto L7c
        Ld4:
            r6 = 0
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.A0Q(android.view.View, X.0fI, X.22P):java.lang.Object");
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0R() {
        Map<String, Object> mapA0R = super.A0R();
        if (mapA0R == null) {
            mapA0R = new LinkedHashMap<>();
        }
        C12230gM c12230gM = new C12230gM("phasedRegistrationNames", AbstractC13750jS.A01(new C12230gM("bubbled", "onSubmitEditing"), new C12230gM("captured", "onSubmitEditingCapture")));
        C12230gM c12230gM2 = new C12230gM("topSubmitEditing", Collections.singletonMap(c12230gM.first, c12230gM.second));
        C12230gM c12230gM3 = new C12230gM("phasedRegistrationNames", AbstractC13750jS.A01(new C12230gM("bubbled", "onEndEditing"), new C12230gM("captured", "onEndEditingCapture")));
        C12230gM c12230gM4 = new C12230gM("topEndEditing", Collections.singletonMap(c12230gM3.first, c12230gM3.second));
        C12230gM c12230gM5 = new C12230gM("phasedRegistrationNames", AbstractC13750jS.A01(new C12230gM("bubbled", "onKeyPress"), new C12230gM("captured", "onKeyPressCapture")));
        mapA0R.putAll(AbstractC13750jS.A01(c12230gM2, c12230gM4, new C12230gM("topKeyPress", Collections.singletonMap(c12230gM5.first, c12230gM5.second))));
        return mapA0R;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = new LinkedHashMap<>();
        }
        C12230gM c12230gM = new C12230gM("registrationName", "onScroll");
        C12230gM c12230gM2 = new C12230gM("topScroll", Collections.singletonMap(c12230gM.first, c12230gM.second));
        mapA0S.putAll(Collections.singletonMap(c12230gM2.first, c12230gM2.second));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        C2El c2El = (C2El) view;
        C12060fs.A0P(c2El, 0);
        super.A0W(c2El);
        int i = c2El.A03;
        int i2 = c2El.A04;
        int i3 = i2 & (-16385);
        if ((i2 & 15) == 1) {
            i3 = (i2 & (-28673)) | i;
        }
        if (i2 != i3) {
            c2El.A04 = i3;
        }
        if (c2El.getInputType() != c2El.A04) {
            int selectionStart = c2El.getSelectionStart();
            int selectionEnd = c2El.getSelectionEnd();
            c2El.setInputType(c2El.A04);
            if (selectionStart != -1 && selectionEnd != -1) {
                c2El.setSelection(C2El.A02(c2El, selectionStart), C2El.A02(c2El, selectionEnd));
            }
        }
        c2El.A0A();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0X(View view, int i, int i2, int i3, int i4) {
        C12060fs.A0P(view, 0);
        view.setPadding(i, i2, i3, i4);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0Y(View view, ReadableArray readableArray, String str) {
        A00(readableArray, (C2El) view, str);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0a(View view, final C1H9 c1h9) {
        final C2El c2El = (C2El) view;
        C12060fs.A0P(c1h9, 0);
        C12060fs.A0P(c2El, 1);
        c2El.A06 = C1HA.A04(c1h9);
        c2El.addTextChangedListener(new TextWatcher(c1h9, c2El) { // from class: X.20n
            public String A00;
            public final int A01;
            public final AnonymousClass208 A02;
            public final C2El A03;

            {
                this.A03 = c2El;
                this.A02 = C1HA.A04(c1h9);
                this.A01 = C1HA.A00(c1h9);
            }

            @Override // android.text.TextWatcher
            public final void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public final void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                C12060fs.A0P(charSequence, 0);
                this.A00 = charSequence.toString();
            }

            @Override // android.text.TextWatcher
            public final void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                C12060fs.A0P(charSequence, 0);
                C2El c2El2 = this.A03;
                if (c2El2.A0I) {
                    return;
                }
                if (i3 == 0 && i2 == 0) {
                    return;
                }
                String strSubstring = charSequence.toString().substring(i, i + i3);
                String str = this.A00;
                if (str == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                String strSubstring2 = str.substring(i, i + i2);
                if (i3 == i2 && strSubstring.equals(strSubstring2)) {
                    return;
                }
                C22P c22p = c2El2.A05;
                if (c22p != null) {
                    WritableNativeMap writableNativeMap = new WritableNativeMap();
                    int i4 = c2El2.A02 + 1;
                    c2El2.A02 = i4;
                    writableNativeMap.putInt("mostRecentEventCount", i4);
                    writableNativeMap.putInt("opaqueCacheId", c2El2.getId());
                    c22p.updateState(writableNativeMap);
                }
                AnonymousClass208 anonymousClass208 = this.A02;
                int i5 = this.A01;
                int id = c2El2.getId();
                String string = charSequence.toString();
                int i6 = c2El2.A02 + 1;
                c2El2.A02 = i6;
                anonymousClass208.A42(new C20S(string, i5, id, i6, c2El2.getSelectionStart(), c2El2.getSelectionEnd()));
            }
        });
        c2El.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: X.2J3
            @Override // android.view.View.OnFocusChangeListener
            public final void onFocusChange(View view2, boolean z) {
                AnonymousClass215<?> c2k6;
                C1H9 c1h92 = c1h9;
                int i = c1h92.A00;
                C2El c2El2 = c2El;
                AnonymousClass208 anonymousClass208A04 = C1HA.A04(c1h92);
                int id = c2El2.getId();
                if (z) {
                    c2k6 = new C2M6(i, id);
                } else {
                    anonymousClass208A04.A42(new C2M5(i, id));
                    c2k6 = new C2K6(i, c2El2.getId(), String.valueOf(c2El2.getText()));
                }
                anonymousClass208A04.A42(c2k6);
            }
        });
        c2El.setOnEditorActionListener(new TextView.OnEditorActionListener() { // from class: X.2I7
            @Override // android.widget.TextView.OnEditorActionListener
            public final boolean onEditorAction(TextView textView, int i, KeyEvent keyEvent) {
                boolean zEquals;
                if ((i & 255) != 0 || i == 0) {
                    C2El c2El2 = c2El;
                    boolean zA0B = c2El2.A0B();
                    String str = c2El2.A0D;
                    boolean z = str != null ? str.equals("submit") || str.equals("blurAndSubmit") : !c2El2.A0B();
                    String str2 = c2El2.A0D;
                    if (str2 == null) {
                        zEquals = false;
                        if (!c2El2.A0B()) {
                            zEquals = true;
                        }
                    } else {
                        zEquals = str2.equals("blurAndSubmit");
                    }
                    if (z) {
                        C1H9 c1h92 = c1h9;
                        C1HA.A04(c1h92).A42(new C2K5(c1h92.A00, c2El2.getId(), String.valueOf(c2El2.getText())));
                    }
                    if (zEquals) {
                        c2El2.A09();
                    } else if (!z && zA0B && i != 5 && i != 7) {
                        return false;
                    }
                }
                return true;
            }
        });
    }

    @ReactProp(name = "acceptDragAndDropTypes")
    public final void setAcceptDragAndDropTypes(C2El c2El, ReadableArray readableArray) {
        ArrayList arrayListA0t;
        C12060fs.A0P(c2El, 0);
        if (readableArray == null) {
            arrayListA0t = null;
        } else {
            arrayListA0t = AnonymousClass000.A0t();
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                String string = readableArray.getString(i);
                if (string != null) {
                    arrayListA0t.add(string);
                }
            }
        }
        c2El.A0E = arrayListA0t;
    }

    @ReactProp(defaultBoolean = true, name = "allowFontScaling")
    public final void setAllowFontScaling(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.setAllowFontScaling(z);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:13:0x002c  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "autoCapitalize")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setAutoCapitalize(X.C2El r3, com.facebook.react.bridge.Dynamic r4) {
        /*
            r2 = this;
            r0 = 0
            X.C12060fs.A0P(r3, r0)
            r0 = 1
            X.C12060fs.A0P(r4, r0)
            com.facebook.react.bridge.ReadableType r1 = r4.getType()
            com.facebook.react.bridge.ReadableType r0 = com.facebook.react.bridge.ReadableType.Number
            if (r1 != r0) goto L17
            int r1 = r4.asInt()
        L14:
            r3.A03 = r1
            return
        L17:
            com.facebook.react.bridge.ReadableType r1 = r4.getType()
            com.facebook.react.bridge.ReadableType r0 = com.facebook.react.bridge.ReadableType.String
            if (r1 != r0) goto L2c
            java.lang.String r1 = r4.asString()
            if (r1 == 0) goto L2c
            int r0 = r1.hashCode()
            switch(r0) {
                case 3387192: goto L41;
                case 113318569: goto L38;
                case 1245424234: goto L2f;
                default: goto L2c;
            }
        L2c:
            r1 = 16384(0x4000, float:2.2959E-41)
            goto L14
        L2f:
            java.lang.String r0 = "characters"
            boolean r0 = r1.equals(r0)
            r1 = 4096(0x1000, float:5.74E-42)
            goto L48
        L38:
            java.lang.String r0 = "words"
            boolean r0 = r1.equals(r0)
            r1 = 8192(0x2000, float:1.148E-41)
            goto L48
        L41:
            java.lang.String r0 = "none"
            boolean r0 = r1.equals(r0)
            r1 = 0
        L48:
            if (r0 != 0) goto L14
            goto L2c
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.setAutoCapitalize(X.2El, com.facebook.react.bridge.Dynamic):void");
    }

    @ReactProp(name = "autoCorrect")
    public final void setAutoCorrect(C2El c2El, Boolean bool) {
        int i;
        C12060fs.A0P(c2El, 0);
        if (AnonymousClass001.A0U().equals(bool)) {
            i = XzInputStream.BUF_SIZE;
        } else {
            Boolean bool2 = false;
            i = 0;
            if (bool2.equals(bool)) {
                i = 524288;
            }
        }
        c2El.A04 = ((-557057) & c2El.A04) | i;
    }

    @ReactProp(defaultBoolean = false, name = "autoFocus")
    public final void setAutoFocus(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.A0G = z;
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor"})
    public final void setBorderColor(C2El c2El, int i, Integer num) {
        C12060fs.A0P(c2El, 0);
        C45392Fa.A0E(c2El, EnumC45792Hv.A02, num);
    }

    @ReactPropGroup(names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public final void setBorderRadius(C2El c2El, int i, Dynamic dynamic) {
        C12060fs.A0Q(c2El, 0, dynamic);
        AnonymousClass002.A14(c2El, AbstractC45632Hc.A00(dynamic, false), i);
    }

    @ReactProp(name = "borderStyle")
    public final void setBorderStyle(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        C45392Fa.A0C(c2El, str != null ? C2K8.A00(str) : null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth"})
    public final void setBorderWidth(C2El c2El, int i, float f) {
        C12060fs.A0P(c2El, 0);
        C45392Fa.A0D(c2El, (EnumC45792Hv) EnumC45792Hv.A00.get(i), Float.valueOf(f));
    }

    @ReactProp(defaultBoolean = false, name = "caretHidden")
    public final void setCaretHidden(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        if (c2El.A04 == 32) {
            String str = Build.MANUFACTURER;
            C12060fs.A0M(str);
            String strA0h = AnonymousClass001.A0h(str);
            if (Build.VERSION.SDK_INT == 29 && AbstractC11310eY.A0C(strA0h, "xiaomi", false)) {
                return;
            }
        }
        c2El.setCursorVisible(!z);
    }

    @ReactProp(customType = "Color", name = "color")
    public final void setColor(C2El c2El, Integer num) {
        C12060fs.A0P(c2El, 0);
        if (num != null) {
            c2El.setTextColor(num.intValue());
            return;
        }
        Context context = c2El.getContext();
        C12060fs.A0L(context);
        TypedArray typedArrayObtainStyledAttributes = context.getTheme().obtainStyledAttributes(new int[]{R.attr.textColor});
        C12060fs.A0L(typedArrayObtainStyledAttributes);
        ColorStateList colorStateList = typedArrayObtainStyledAttributes.getColorStateList(0);
        if (colorStateList != null) {
            c2El.setTextColor(colorStateList);
        } else {
            ReactSoftExceptionLogger.A00("ReactTextInputManager", new IllegalStateException(AbstractC10410d4.A0G("Could not get default text color from View Context: ", context.getClass().getCanonicalName())));
        }
    }

    @ReactProp(defaultBoolean = false, name = "contextMenuHidden")
    public final void setContextMenuHidden(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.A0H = z;
    }

    @ReactProp(customType = "Color", name = "cursorColor")
    public final void setCursorColor(C2El c2El, Integer num) {
        Drawable textCursorDrawable;
        C12060fs.A0P(c2El, 0);
        if (Build.VERSION.SDK_INT < 29 || (textCursorDrawable = c2El.getTextCursorDrawable()) == null) {
            return;
        }
        if (num != null) {
            textCursorDrawable.setColorFilter(new BlendModeColorFilter(num.intValue(), BlendMode.SRC_IN));
        } else {
            textCursorDrawable.clearColorFilter();
        }
        c2El.setTextCursorDrawable(textCursorDrawable);
    }

    @ReactProp(defaultBoolean = false, name = "disableFullscreenUI")
    public final void setDisableFullscreenUI(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.setDisableFullscreenUI(z);
    }

    @ReactProp(defaultBoolean = true, name = "editable")
    public final void setEditable(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.setEnabled(z);
    }

    @ReactProp(name = "fontFamily")
    public final void setFontFamily(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setFontFamily(str);
    }

    @ReactProp(defaultFloat = 14.0f, name = "fontSize")
    public final void setFontSize(C2El c2El, float f) {
        C12060fs.A0P(c2El, 0);
        c2El.setFontSize(f);
    }

    @ReactProp(name = "fontStyle")
    public final void setFontStyle(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setFontStyle(str);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    @ReactProp(name = "fontVariant")
    public final void setFontVariant(C2El c2El, ReadableArray readableArray) throws IOException {
        String strA0A;
        String str;
        C12060fs.A0P(c2El, 0);
        if (readableArray == null || readableArray.size() == 0) {
            strA0A = null;
        } else {
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                String string = readableArray.getString(i);
                if (string != null) {
                    switch (string.hashCode()) {
                        case -1983120972:
                            if (string.equals("stylistic-thirteen")) {
                                str = "'ss13'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case -1933522176:
                            if (string.equals("stylistic-fifteen")) {
                                str = "'ss15'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case -1534462052:
                            if (string.equals("stylistic-eighteen")) {
                                str = "'ss18'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case -1195362251:
                            if (string.equals("proportional-nums")) {
                                str = "'pnum'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case -1061392823:
                            if (string.equals("lining-nums")) {
                                str = "'lnum'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case -899039099:
                            if (string.equals("historical-ligatures")) {
                                str = "'hlig'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case -771984547:
                            if (string.equals("tabular-nums")) {
                                str = "'tnum'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case -672279417:
                            if (string.equals("discretionary-ligatures")) {
                                str = "'dlig'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case -659678800:
                            if (string.equals("oldstyle-nums")) {
                                str = "'onum'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 249095901:
                            if (string.equals("no-contextual")) {
                                str = "'calt' off";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 273808209:
                            if (string.equals("contextual")) {
                                str = "'calt'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 289909490:
                            if (string.equals("no-common-ligatures")) {
                                arrayListA0t.add("'liga' off");
                                str = "'clig' off";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 296506098:
                            if (string.equals("stylistic-eight")) {
                                str = "'ss08'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 309330544:
                            if (string.equals("stylistic-seven")) {
                                str = "'ss07'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 310339585:
                            if (string.equals("stylistic-three")) {
                                str = "'ss03'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 604478526:
                            if (string.equals("stylistic-eleven")) {
                                str = "'ss11'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 915975441:
                            if (string.equals("no-historical-ligatures")) {
                                str = "'hlig' off";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 979426287:
                            if (string.equals("stylistic-five")) {
                                str = "'ss05'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 979432035:
                            if (string.equals("stylistic-four")) {
                                str = "'ss04'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 979664367:
                            if (string.equals("stylistic-nine")) {
                                str = "'ss09'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1001434505:
                            if (string.equals("stylistic-one")) {
                                str = "'ss01'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1001438213:
                            if (string.equals("stylistic-six")) {
                                str = "'ss06'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1001439040:
                            if (string.equals("stylistic-ten")) {
                                str = "'ss10'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1001439599:
                            if (string.equals("stylistic-two")) {
                                str = "'ss02'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1030714463:
                            if (string.equals("stylistic-sixteen")) {
                                str = "'ss16'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1044065430:
                            if (string.equals("stylistic-twelve")) {
                                str = "'ss12'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1044067310:
                            if (string.equals("stylistic-twenty")) {
                                str = "'ss20'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1082592379:
                            if (string.equals("no-discretionary-ligatures")) {
                                str = "'dlig' off";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1183323111:
                            if (string.equals("small-caps")) {
                                str = "'smcp'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1223989350:
                            if (string.equals("common-ligatures")) {
                                arrayListA0t.add("'liga'");
                                str = "'clig'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1463562569:
                            if (string.equals("stylistic-nineteen")) {
                                str = "'ss19'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 1648446397:
                            if (string.equals("stylistic-fourteen")) {
                                str = "'ss14'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                        case 2097122634:
                            if (string.equals("stylistic-seventeen")) {
                                str = "'ss17'";
                                arrayListA0t.add(str);
                                break;
                            } else {
                                break;
                            }
                    }
                }
            }
            strA0A = AbstractC11420ej.A0A(", ", "", "", arrayListA0t, null);
        }
        c2El.setFontFeatureSettings(strA0A);
    }

    @ReactProp(name = "fontVariationSettings")
    public final void setFontVariationSettings(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setReactFontVariationSettings$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(str);
    }

    @ReactProp(name = "fontWeight")
    public final void setFontWeight(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setFontWeight(str);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0026  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "importantForAutofill")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setImportantForAutofill(X.C2El r3, java.lang.String r4) {
        /*
            r2 = this;
            r0 = 0
            X.C12060fs.A0P(r3, r0)
            if (r4 == 0) goto L26
            int r1 = r4.hashCode()
            r0 = 3521(0xdc1, float:4.934E-42)
            if (r1 == r0) goto L3c
            r0 = 119527(0x1d2e7, float:1.67493E-40)
            if (r1 == r0) goto L34
            r0 = 1723649149(0x66bccc7d, float:4.4578852E23)
            if (r1 == r0) goto L2b
            r0 = 1828836387(0x6d01d423, float:2.5112515E27)
            if (r1 != r0) goto L26
            java.lang.String r0 = "yesExcludeDescendants"
            boolean r0 = r4.equals(r0)
            r1 = 4
        L24:
            if (r0 != 0) goto L27
        L26:
            r1 = 0
        L27:
            r3.setImportantForAutofill(r1)
            return
        L2b:
            java.lang.String r0 = "noExcludeDescendants"
            boolean r0 = r4.equals(r0)
            r1 = 8
            goto L24
        L34:
            java.lang.String r0 = "yes"
            boolean r0 = r4.equals(r0)
            r1 = 1
            goto L24
        L3c:
            java.lang.String r0 = "no"
            boolean r0 = r4.equals(r0)
            r1 = 2
            goto L24
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.setImportantForAutofill(X.2El, java.lang.String):void");
    }

    @ReactProp(defaultBoolean = true, name = "includeFontPadding")
    public final void setIncludeFontPadding(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.setIncludeFontPadding(z);
    }

    @ReactProp(name = "inlineImageLeft")
    public final void setInlineImageLeft(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setCompoundDrawablesWithIntrinsicBounds(C14860lV.A00(C12060fs.A03(c2El), str), 0, 0, 0);
    }

    @ReactProp(name = "inlineImagePadding")
    public final void setInlineImagePadding(C2El c2El, int i) {
        C12060fs.A0P(c2El, 0);
        c2El.setCompoundDrawablePadding(i);
    }

    @ReactProp(name = "keyboardType")
    public final void setKeyboardType(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        int i = 1;
        if ("numeric".equalsIgnoreCase(str)) {
            i = 12290;
        } else if ("number-pad".equalsIgnoreCase(str)) {
            i = 2;
        } else if ("decimal-pad".equalsIgnoreCase(str)) {
            i = 8194;
        } else if ("email-address".equalsIgnoreCase(str)) {
            String str2 = Build.MANUFACTURER;
            C12060fs.A0M(str2);
            String lowerCase = str2.toLowerCase(Locale.ROOT);
            if (Build.VERSION.SDK_INT == 29 && AbstractC11310eY.A0C(lowerCase, "xiaomi", false)) {
                c2El.setCursorVisible(false);
            }
            i = 33;
        } else if ("phone-pad".equalsIgnoreCase(str)) {
            i = 3;
        } else if ("visible-password".equalsIgnoreCase(str)) {
            i = 145;
        } else if ("url".equalsIgnoreCase(str)) {
            i = 17;
        }
        int i2 = (c2El.A04 & (-16)) | i;
        c2El.A04 = i2;
        if ((i2 & 12290) == 0 || (128 & i2) == 0) {
            return;
        }
        c2El.A04 = ((-129) & i2) | 16;
    }

    @ReactProp(defaultFloat = 0.0f, name = "letterSpacing")
    public final void setLetterSpacing(C2El c2El, float f) {
        C12060fs.A0P(c2El, 0);
        c2El.setLetterSpacingPt(f);
    }

    @ReactProp(defaultFloat = 0.0f, name = "lineHeight")
    public final void setLineHeight(C2El c2El, int i) {
        C12060fs.A0P(c2El, 0);
        c2El.setLineHeight(i);
    }

    @ReactProp(defaultFloat = Float.NaN, name = "maxFontSizeMultiplier")
    public final void setMaxFontSizeMultiplier(C2El c2El, float f) {
        C12060fs.A0P(c2El, 0);
        c2El.setMaxFontSizeMultiplier(f);
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0075 A[PHI: r7
  0x0075: PHI (r7v2 android.text.InputFilter[]) = (r7v1 android.text.InputFilter[]), (r7v0 android.text.InputFilter[]), (r7v0 android.text.InputFilter[]) binds: [B:27:0x0063, B:5:0x0010, B:13:0x002a] A[DONT_GENERATE, DONT_INLINE]] */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "maxLength")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setMaxLength(X.C2El r9, java.lang.Integer r10) {
        /*
            r8 = this;
            r5 = 0
            X.C12060fs.A0P(r9, r5)
            android.text.InputFilter[] r4 = r9.getFilters()
            android.text.InputFilter[] r7 = com.facebook.react.views.textinput.ReactTextInputManager.A01
            X.C12060fs.A0O(r4)
            if (r10 != 0) goto L35
            int r6 = r4.length
            if (r6 == 0) goto L75
            java.util.LinkedList r3 = new java.util.LinkedList
            r3.<init>()
            r2 = 0
        L18:
            if (r2 >= r6) goto L26
            r1 = r4[r2]
            boolean r0 = r1 instanceof android.text.InputFilter.LengthFilter
            if (r0 != 0) goto L23
            r3.add(r1)
        L23:
            int r2 = r2 + 1
            goto L18
        L26:
            boolean r0 = r3.isEmpty()
            if (r0 != 0) goto L75
            android.text.InputFilter[] r0 = new android.text.InputFilter[r5]
            java.lang.Object[] r4 = r3.toArray(r0)
            android.text.InputFilter[] r4 = (android.text.InputFilter[]) r4
            goto L45
        L35:
            int r3 = r4.length
            if (r3 != 0) goto L49
            int r1 = r10.intValue()
            android.text.InputFilter$LengthFilter r0 = new android.text.InputFilter$LengthFilter
            r0.<init>(r1)
            android.text.InputFilter[] r4 = new android.text.InputFilter[]{r0}
        L45:
            r9.setFilters(r4)
            return
        L49:
            r2 = 0
            r1 = 0
        L4b:
            r0 = r4[r2]
            boolean r0 = r0 instanceof android.text.InputFilter.LengthFilter
            if (r0 == 0) goto L5d
            int r1 = r10.intValue()
            android.text.InputFilter$LengthFilter r0 = new android.text.InputFilter$LengthFilter
            r0.<init>(r1)
            r4[r2] = r0
            r1 = 1
        L5d:
            int r2 = r2 + 1
            if (r2 < r3) goto L4b
            if (r1 != 0) goto L45
            int r0 = r3 + 1
            android.text.InputFilter[] r7 = new android.text.InputFilter[r0]
            java.lang.System.arraycopy(r4, r5, r7, r5, r3)
            int r1 = r10.intValue()
            android.text.InputFilter$LengthFilter r0 = new android.text.InputFilter$LengthFilter
            r0.<init>(r1)
            r4[r3] = r0
        L75:
            r4 = r7
            goto L45
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.setMaxLength(X.2El, java.lang.Integer):void");
    }

    @ReactProp(defaultBoolean = false, name = "multiline")
    public final void setMultiline(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        int i = 0;
        int i2 = 131072;
        if (z) {
            i2 = 0;
            i = 131072;
        }
        c2El.A04 = ((i2 ^ (-1)) & c2El.A04) | i;
    }

    @ReactProp(defaultInt = 1, name = "numberOfLines")
    public final void setNumLines(C2El c2El, int i) {
        C12060fs.A0P(c2El, 0);
        c2El.setLines(i);
    }

    @ReactProp(defaultBoolean = false, name = "onContentSizeChange")
    public final void setOnContentSizeChange(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.A08 = z ? new C2JT(c2El) : null;
    }

    @ReactProp(defaultBoolean = false, name = "onKeyPress")
    public final void setOnKeyPress(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.A0K = z;
    }

    @ReactProp(defaultBoolean = false, name = "onScroll")
    public final void setOnScroll(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.A09 = z ? new C2JS(c2El) : null;
    }

    @ReactProp(defaultBoolean = false, name = "onSelectionChange")
    public final void setOnSelectionChange(final C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.A0A = z ? new InterfaceC47852Rj(c2El) { // from class: X.108
            public int A00;
            public int A01;
            public final int A02;
            public final AnonymousClass208 A03;
            public final C2El A04;

            {
                this.A04 = c2El;
                C1H7 c1h7A02 = C1HA.A02(c2El);
                this.A03 = C1HA.A04(c1h7A02);
                this.A02 = C1HA.A00(c1h7A02);
            }

            @Override // X.InterfaceC47852Rj
            public final void AH0(int i, int i2) {
                double d = i;
                double d2 = i2;
                int iMin = (int) Math.min(d, d2);
                int iMax = (int) Math.max(d, d2);
                if (this.A01 == iMin && this.A00 == iMax) {
                    return;
                }
                this.A03.A42(new AnonymousClass107(this.A02, this.A04.getId(), iMin, iMax));
                this.A01 = iMin;
                this.A00 = iMax;
            }
        } : null;
    }

    @ReactProp(name = "overflow")
    public final void setOverflow(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setOverflow(str);
        C2A8.A00(c2El, AnonymousClass235.A02, c2El.A07);
    }

    @ReactProp(name = "placeholder")
    public final void setPlaceholder(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setPlaceholder(str);
    }

    @ReactProp(customType = "Color", name = "placeholderTextColor")
    public final void setPlaceholderTextColor(C2El c2El, Integer num) {
        C12060fs.A0P(c2El, 0);
        if (num != null) {
            c2El.setHintTextColor(num.intValue());
            return;
        }
        Context context = c2El.getContext();
        C12060fs.A0L(context);
        TypedArray typedArrayObtainStyledAttributes = context.getTheme().obtainStyledAttributes(new int[]{R.attr.textColorHint});
        C12060fs.A0L(typedArrayObtainStyledAttributes);
        c2El.setHintTextColor(typedArrayObtainStyledAttributes.getColorStateList(0));
    }

    @ReactProp(name = "returnKeyLabel")
    public final void setReturnKeyLabel(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setImeActionLabel(str, 1648);
    }

    @ReactProp(name = "returnKeyType")
    public final void setReturnKeyType(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.setReturnKeyType(str);
    }

    @ReactProp(defaultBoolean = false, name = "secureTextEntry")
    public final void setSecureTextEntry(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        int i = ((-145) & c2El.A04) | (z ? 128 : 0);
        c2El.A04 = i;
        if ((i & 12290) == 0 || (128 & i) == 0) {
            return;
        }
        c2El.A04 = ((-129) & i) | 16;
    }

    @ReactProp(defaultBoolean = false, name = "selectTextOnFocus")
    public final void setSelectTextOnFocus(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.setSelectTextOnFocus(z);
    }

    @ReactProp(customType = "Color", name = "selectionColor")
    public final void setSelectionColor(C2El c2El, Integer num) {
        C12060fs.A0P(c2El, 0);
        c2El.setHighlightColor(num == null ? C2K9.A00(C12060fs.A03(c2El)) : num.intValue());
    }

    @ReactProp(customType = "Color", name = "selectionHandleColor")
    public final void setSelectionHandleColor(C2El c2El, Integer num) {
        Drawable drawableMutate;
        Drawable drawableMutate2;
        Drawable drawableMutate3;
        C12060fs.A0P(c2El, 0);
        if (Build.VERSION.SDK_INT >= 29) {
            Drawable textSelectHandle = c2El.getTextSelectHandle();
            if (textSelectHandle == null || (drawableMutate = textSelectHandle.mutate()) == null) {
                throw AnonymousClass000.A0Y("Required value was null.");
            }
            Drawable textSelectHandleLeft = c2El.getTextSelectHandleLeft();
            if (textSelectHandleLeft == null || (drawableMutate2 = textSelectHandleLeft.mutate()) == null) {
                throw AnonymousClass000.A0Y("Required value was null.");
            }
            Drawable textSelectHandleRight = c2El.getTextSelectHandleRight();
            if (textSelectHandleRight == null || (drawableMutate3 = textSelectHandleRight.mutate()) == null) {
                throw AnonymousClass000.A0Y("Required value was null.");
            }
            if (num != null) {
                BlendModeColorFilter blendModeColorFilter = new BlendModeColorFilter(num.intValue(), BlendMode.SRC_IN);
                drawableMutate.setColorFilter(blendModeColorFilter);
                drawableMutate2.setColorFilter(blendModeColorFilter);
                drawableMutate3.setColorFilter(blendModeColorFilter);
            } else {
                drawableMutate.clearColorFilter();
                drawableMutate2.clearColorFilter();
                drawableMutate3.clearColorFilter();
            }
            c2El.setTextSelectHandle(drawableMutate);
            c2El.setTextSelectHandleLeft(drawableMutate2);
            c2El.setTextSelectHandleRight(drawableMutate3);
        }
    }

    @ReactProp(name = "submitBehavior")
    public final void setSubmitBehavior(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        c2El.A0D = str;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0046, code lost:
    
        if (r6.equals("left") == false) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0058, code lost:
    
        if (r6.equals("center") == false) goto L11;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0021  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "textAlign")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setTextAlign(X.C2El r5, java.lang.String r6) {
        /*
            r4 = this;
            r1 = 0
            X.C12060fs.A0P(r5, r1)
            java.lang.String r0 = "justify"
            boolean r0 = r0.equals(r6)
            r3 = 1
            r2 = 3
            if (r0 == 0) goto L15
            r5.setJustificationMode(r3)
        L11:
            r5.setGravityHorizontal$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(r2)
            return
        L15:
            r5.setJustificationMode(r1)
            if (r6 == 0) goto L26
            int r0 = r6.hashCode()
            switch(r0) {
                case -1364013995: goto L52;
                case 100571: goto L5b;
                case 3005871: goto L49;
                case 3317767: goto L40;
                case 108511772: goto L36;
                case 109757538: goto L2a;
                default: goto L21;
            }
        L21:
            java.lang.String r0 = "Invalid textAlign: "
            X.AbstractC10410d4.A0d(r0, r6)
        L26:
            r5.setGravityHorizontal$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(r1)
            return
        L2a:
            java.lang.String r0 = "start"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L21
            r3 = 8388611(0x800003, float:1.1754948E-38)
            goto L66
        L36:
            java.lang.String r0 = "right"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L21
            r3 = 5
            goto L66
        L40:
            java.lang.String r0 = "left"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L11
            goto L21
        L49:
            java.lang.String r0 = "auto"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L26
            goto L21
        L52:
            java.lang.String r0 = "center"
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L66
            goto L21
        L5b:
            java.lang.String r0 = "end"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L21
            r3 = 8388613(0x800005, float:1.175495E-38)
        L66:
            r5.setGravityHorizontal$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(r3)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.setTextAlign(X.2El, java.lang.String):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "textAlignVertical")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setTextAlignVertical(X.C2El r4, java.lang.String r5) {
        /*
            r3 = this;
            r2 = 0
            X.C12060fs.A0P(r4, r2)
            if (r5 == 0) goto L18
            int r0 = r5.hashCode()
            switch(r0) {
                case -1383228885: goto L3b;
                case -1364013995: goto L30;
                case 115029: goto L25;
                case 3005871: goto L1c;
                default: goto Ld;
            }
        Ld:
            java.lang.String r0 = "Invalid textAlignVertical: "
            java.lang.String r1 = X.AbstractC10410d4.A0G(r0, r5)
            java.lang.String r0 = "ReactNative"
            X.AbstractC25841Lg.A06(r0, r1)
        L18:
            r4.setGravityVertical$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_textinput_textinputAndroid(r2)
            return
        L1c:
            java.lang.String r0 = "auto"
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L18
            goto Ld
        L25:
            java.lang.String r0 = "top"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto Ld
            r2 = 48
            goto L18
        L30:
            java.lang.String r0 = "center"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto Ld
            r2 = 16
            goto L18
        L3b:
            java.lang.String r0 = "bottom"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto Ld
            r2 = 80
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.setTextAlignVertical(X.2El, java.lang.String):void");
    }

    @ReactProp(name = "autoComplete")
    public final void setTextContentType(C2El c2El, String str) {
        C12060fs.A0P(c2El, 0);
        if (str != null && !"off".equals(str)) {
            Map<String, String> map = A00;
            if (map.containsKey(str)) {
                String str2 = map.get(str);
                if (str2 == null) {
                    throw AnonymousClass001.A0W();
                }
                c2El.setAutofillHints((String[]) Arrays.copyOf(new String[]{str2}, 1));
                return;
            }
            AbstractC10410d4.A0d("Invalid autoComplete: ", str);
        }
        c2El.setImportantForAutofill(2);
    }

    @ReactProp(name = "textDecorationLine")
    public final void setTextDecorationLine(C2El c2El, String str) {
        List listA0J;
        int paintFlags;
        C12060fs.A0P(c2El, 0);
        c2El.setPaintFlags(c2El.getPaintFlags() & (-25));
        if (str != null) {
            List<String> listA00 = new C12750hO(" ").A00(str, 0);
            if (listA00.isEmpty()) {
                listA0J = C12890hc.A00;
            } else {
                ListIterator listIteratorA0w = AnonymousClass001.A0w(listA00);
                while (listIteratorA0w.hasPrevious()) {
                    if (AnonymousClass002.A0M(listIteratorA0w) != 0) {
                        listA0J = AbstractC11420ej.A0J(listA00, listIteratorA0w);
                        break;
                    }
                }
                listA0J = C12890hc.A00;
            }
            for (String str2 : AnonymousClass001.A1b(listA0J, 0)) {
                if ("underline".equals(str2)) {
                    paintFlags = c2El.getPaintFlags() | 8;
                } else if ("line-through".equals(str2)) {
                    paintFlags = c2El.getPaintFlags() | 16;
                }
                c2El.setPaintFlags(paintFlags);
            }
        }
    }

    @ReactProp(customType = "Color", name = "underlineColorAndroid")
    public final void setUnderlineColor(C2El c2El, Integer num) {
        C12060fs.A0P(c2El, 0);
        Drawable background = c2El.getBackground();
        if (background != null) {
            if (background.getConstantState() != null) {
                try {
                    Drawable drawableMutate = background.mutate();
                    if (drawableMutate == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    background = drawableMutate;
                } catch (NullPointerException e) {
                    AbstractC25841Lg.A07("ReactTextInputManager", "NullPointerException when setting underlineColorAndroid for TextInput", e);
                }
            }
            if (num == null) {
                background.clearColorFilter();
            } else {
                background.setColorFilter(num.intValue(), PorterDuff.Mode.SRC_IN);
            }
        }
    }

    @ReactProp(defaultBoolean = true, name = "showSoftInputOnFocus")
    public final void showKeyboardOnFocus(C2El c2El, boolean z) {
        C12060fs.A0P(c2El, 0);
        c2El.setShowSoftInputOnFocus(z);
    }
}

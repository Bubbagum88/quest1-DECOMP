package com.facebook.react.views.textinput;

import X.AnonymousClass000;
import X.C000200j;
import X.C006008i;
import X.C007909f;
import X.C01140Bg;
import X.C08220k6;
import X.C08J;
import X.C0C2;
import X.C0GF;
import X.C0HK;
import X.C0IK;
import X.C0IY;
import X.C0J1;
import X.C0JN;
import X.C0JW;
import X.C0NE;
import X.C0OD;
import X.C0QD;
import X.C0YW;
import X.C0YX;
import X.InterfaceC02130Js;
import X.InterfaceC03790Yk;
import X.InterfaceC06370f4;
import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.BlendMode;
import android.graphics.BlendModeColorFilter;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.os.SystemClock;
import android.text.InputFilter;
import android.text.Spannable;
import android.view.KeyEvent;
import android.view.View;
import android.widget.TextView;
import com.facebook.hermes.intl.Constants;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableNativeMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.systemdialog.CommonSystemDialogActions;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.HashMap;
import java.util.LinkedList;
import java.util.Locale;
import java.util.Map;

@ReactModule(name = "AndroidTextInput")
/* loaded from: classes.dex */
public class ReactTextInputManager extends BaseViewManager {
    public static final int[] A01 = {8, 0, 2, 1, 3};
    public static final Map A00 = new HashMap<String, String>() { // from class: X.0YC
        {
            put("birthdate-day", "birthDateDay");
            put("birthdate-full", "birthDateFull");
            put("birthdate-month", "birthDateMonth");
            put("birthdate-year", "birthDateYear");
            put("cc-csc", "creditCardSecurityCode");
            put("cc-exp", "creditCardExpirationDate");
            put("cc-exp-day", "creditCardExpirationDay");
            put("cc-exp-month", "creditCardExpirationMonth");
            put("cc-exp-year", "creditCardExpirationYear");
            put("cc-number", "creditCardNumber");
            put("email", "emailAddress");
            put("gender", "gender");
            put("name", "personName");
            put("name-family", "personFamilyName");
            put("name-given", "personGivenName");
            put("name-middle", "personMiddleName");
            put("name-middle-initial", "personMiddleInitial");
            put("name-prefix", "personNamePrefix");
            put("name-suffix", "personNameSuffix");
            put("password", "password");
            put("password-new", "newPassword");
            put("postal-address", "postalAddress");
            put("postal-address-country", "addressCountry");
            put("postal-address-extended", "extendedAddress");
            put("postal-address-extended-postal-code", "extendedPostalCode");
            put("postal-address-locality", "addressLocality");
            put("postal-address-region", "addressRegion");
            put("postal-code", "postalCode");
            put("street-address", "streetAddress");
            put("sms-otp", "smsOTPCode");
            put("tel", "phoneNumber");
            put("tel-country-code", "phoneCountryCode");
            put("tel-national", "phoneNational");
            put("tel-device", "phoneNumberDevice");
            put("username", "username");
            put("username-new", "newUsername");
        }
    };
    public static final InputFilter[] A02 = new InputFilter[0];

    @Override // com.facebook.react.uimanager.ViewManager
    public final Map getCommandsMap() {
        HashMap A0l = AnonymousClass000.A0l("focusTextInput", 1);
        A0l.put("blurTextInput", 2);
        return A0l;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Map getExportedViewConstants() {
        HashMap A0l = AnonymousClass000.A0l("none", 0);
        A0l.put("characters", 4096);
        A0l.put("words", 8192);
        A0l.put("sentences", 16384);
        return AnonymousClass000.A0l("AutoCapitalizationType", A0l);
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AndroidTextInput";
    }

    @ReactProp(defaultBoolean = false, name = "multiline")
    public void setMultiline(C0NE c0ne, boolean z) {
        int i = 0;
        int i2 = 131072;
        if (z) {
            i2 = 0;
            i = 131072;
        }
        c0ne.setStagedInputType(((i2 ^ (-1)) & c0ne.getStagedInputType()) | i);
    }

    @ReactProp(defaultBoolean = false, name = "secureTextEntry")
    public void setSecureTextEntry(C0NE c0ne, boolean z) {
        c0ne.setStagedInputType(((-145) & c0ne.getStagedInputType()) | (z ? 128 : 0));
        int stagedInputType = c0ne.getStagedInputType();
        if ((stagedInputType & 12290) == 0 || (128 & stagedInputType) == 0) {
            return;
        }
        c0ne.setStagedInputType(((-129) & stagedInputType) | 16);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0062  */
    @Override // com.facebook.react.uimanager.ViewManager
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void receiveCommand(com.facebook.react.bridge.ReadableArray r17, X.C0NE r18, java.lang.String r19) {
        /*
            r16 = this;
            r6 = r19
            int r0 = r6.hashCode()
            r5 = 3
            r4 = 2
            r10 = 0
            r3 = 1
            r1 = -1
            r2 = r18
            switch(r0) {
                case -1699362314: goto L69;
                case 3027047: goto L66;
                case 97604824: goto L5a;
                case 1427010500: goto L14;
                case 1690703013: goto L11;
                default: goto L10;
            }
        L10:
            return
        L11:
            java.lang.String r0 = "focusTextInput"
            goto L5c
        L14:
            java.lang.String r0 = "setTextAndSelection"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L10
            r6 = r17
            int r9 = r6.getInt(r10)
            if (r9 == r1) goto L10
            int r13 = r6.getInt(r4)
            int r14 = r6.getInt(r5)
            if (r14 != r1) goto L2f
            r14 = r13
        L2f:
            boolean r0 = r6.isNull(r3)
            if (r0 != 0) goto L56
            java.lang.String r1 = r6.getString(r3)
            android.text.SpannableStringBuilder r4 = new android.text.SpannableStringBuilder
            r4.<init>()
            X.0Jr r0 = X.EnumC02120Jr.UNSET
            java.lang.String r0 = X.EnumC02120Jr.apply(r1, r0)
            r4.append(r0)
            r5 = 0
            X.0IY r3 = new X.0IY
            r6 = r5
            r7 = r5
            r8 = r5
            r11 = r10
            r12 = r10
            r15 = r10
            r3.<init>(r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, r15)
            r2.A0K(r3)
        L56:
            r2.A0J(r9, r13, r14)
            return
        L5a:
            java.lang.String r0 = "focus"
        L5c:
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L10
            r2.A0F()
            return
        L66:
            java.lang.String r0 = "blur"
            goto L6b
        L69:
            java.lang.String r0 = "blurTextInput"
        L6b:
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L10
            r2.clearFocus()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.receiveCommand(com.facebook.react.bridge.ReadableArray, X.0NE, java.lang.String):void");
    }

    @Override // com.facebook.react.uimanager.ViewManager
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public C0NE createViewInstance(C0OD c0od) {
        C0NE c0ne = new C0NE(c0od);
        c0ne.setInputType(c0ne.getInputType() & (-131073));
        c0ne.setReturnKeyType(CommonSystemDialogActions.DONE);
        return c0ne;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void addEventEmitters(final C0OD c0od, View view) {
        final C0NE c0ne = (C0NE) view;
        c0ne.setEventDispatcher(UIManagerHelper.A04(c0ne, c0od));
        c0ne.addTextChangedListener(new C0YW(c0od, c0ne, this));
        c0ne.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: X.0YU
            @Override // android.view.View.OnFocusChangeListener
            public final void onFocusChange(View view2, boolean z) {
                C0OD c0od2 = c0od;
                int i = c0od2.A00;
                C0NE c0ne2 = c0ne;
                C03s A04 = UIManagerHelper.A04(c0ne2, c0od2);
                int id = c0ne2.getId();
                if (z) {
                    A04.A2A(new AbstractC001903z(i, id) { // from class: X.0N9
                        @Override // X.AbstractC001903z
                        public final boolean A08() {
                            return false;
                        }

                        @Override // X.AbstractC001903z
                        public final String A0A() {
                            return "topFocus";
                        }

                        @Override // X.AbstractC001903z
                        public final WritableMap A07() {
                            WritableNativeMap A0A = AnonymousClass000.A0A();
                            AbstractC001903z.A00(A0A, this);
                            return A0A;
                        }
                    });
                } else {
                    A04.A2A(new AbstractC001903z(i, id) { // from class: X.0NC
                        @Override // X.AbstractC001903z
                        public final boolean A08() {
                            return false;
                        }

                        @Override // X.AbstractC001903z
                        public final String A0A() {
                            return "topBlur";
                        }

                        @Override // X.AbstractC001903z
                        public final WritableMap A07() {
                            WritableNativeMap A0A = AnonymousClass000.A0A();
                            AbstractC001903z.A00(A0A, this);
                            return A0A;
                        }
                    });
                    A04.A2A(new AbstractC001903z(i, c0ne2.getId(), c0ne2.getText().toString()) { // from class: X.0NB
                        public String A00;

                        @Override // X.AbstractC001903z
                        public final boolean A08() {
                            return false;
                        }

                        @Override // X.AbstractC001903z
                        public final String A0A() {
                            return "topEndEditing";
                        }

                        {
                            this.A00 = r3;
                        }

                        @Override // X.AbstractC001903z
                        public final WritableMap A07() {
                            WritableNativeMap A0A = AnonymousClass000.A0A();
                            AbstractC001903z.A00(A0A, this);
                            A0A.putString("text", this.A00);
                            return A0A;
                        }
                    });
                }
            }
        });
        c0ne.setOnEditorActionListener(new TextView.OnEditorActionListener() { // from class: X.0YV
            @Override // android.widget.TextView.OnEditorActionListener
            public final boolean onEditorAction(TextView textView, int i, KeyEvent keyEvent) {
                if ((i & 255) != 0 || i == 0) {
                    C0NE c0ne2 = c0ne;
                    boolean A1P = AnonymousClass000.A1P(c0ne2.getInputType() & 131072);
                    boolean A0N = c0ne2.A0N();
                    boolean A0M = c0ne2.A0M();
                    if (A0N) {
                        C0OD c0od2 = c0od;
                        UIManagerHelper.A04(c0ne2, c0od2).A2A(new AbstractC001903z(c0od2.A00, c0ne2.getId(), c0ne2.getText().toString()) { // from class: X.0N2
                            public String A00;

                            @Override // X.AbstractC001903z
                            public final boolean A08() {
                                return false;
                            }

                            @Override // X.AbstractC001903z
                            public final String A0A() {
                                return "topSubmitEditing";
                            }

                            {
                                this.A00 = r3;
                            }

                            @Override // X.AbstractC001903z
                            public final WritableMap A07() {
                                WritableNativeMap A0A = AnonymousClass000.A0A();
                                AbstractC001903z.A00(A0A, this);
                                A0A.putString("text", this.A00);
                                return A0A;
                            }
                        });
                    }
                    if (A0M) {
                        c0ne2.clearFocus();
                    } else if (!A0N && A1P && i != 5 && i != 7) {
                        return false;
                    }
                }
                return true;
            }
        });
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ ReactShadowNode createShadowNodeInstance() {
        return new ReactTextInputShadowNode();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Class getShadowNodeClass() {
        return ReactTextInputShadowNode.class;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void onAfterUpdateTransaction(View view) {
        C0NE c0ne = (C0NE) view;
        super.onAfterUpdateTransaction(c0ne);
        c0ne.A0E();
        c0ne.A0D();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void receiveCommand(View view, int i, ReadableArray readableArray) {
        String str;
        C0NE c0ne = (C0NE) view;
        if (i == 1) {
            str = "focus";
        } else if (i == 2) {
            str = "blur";
        } else if (i != 4) {
            return;
        } else {
            str = "setTextAndSelection";
        }
        receiveCommand(readableArray, c0ne, str);
    }

    @ReactProp(name = "autoCorrect")
    public void setAutoCorrect(C0NE c0ne, Boolean bool) {
        int i;
        if (bool != null) {
            boolean booleanValue = bool.booleanValue();
            i = ApkUpdateInfoContract.STATE_TYPE_CANCELABLE;
            if (booleanValue) {
                i = 32768;
            }
        } else {
            i = 0;
        }
        c0ne.setStagedInputType(((-557057) & c0ne.getStagedInputType()) | i);
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor"})
    public void setBorderColor(C0NE c0ne, int i, Integer num) {
        float f;
        float f2 = Float.NaN;
        if (num == null) {
            f = Float.NaN;
        } else {
            int intValue = num.intValue();
            f = 16777215 & intValue;
            f2 = intValue >>> 24;
        }
        c0ne.A0I(A01[i], f, f2);
    }

    @ReactProp(customType = "Color", name = "color")
    public void setColor(C0NE c0ne, Integer num) {
        if (num != null) {
            c0ne.setTextColor(num.intValue());
            return;
        }
        Context context = c0ne.getContext();
        ColorStateList A002 = C0IK.A00(context, R.attr.textColor);
        if (A002 != null) {
            c0ne.setTextColor(A002);
        } else {
            ReactSoftExceptionLogger.logSoftException("ReactTextInputManager", AnonymousClass000.A0G(AnonymousClass000.A0P(context != null ? context.getClass().getCanonicalName() : "null", AnonymousClass000.A0g("Could not get default text color from View Context: "))));
        }
    }

    @ReactProp(defaultBoolean = false, name = "contextMenuHidden")
    public void setContextMenuHidden(C0NE c0ne, final boolean z) {
        c0ne.setOnLongClickListener(new View.OnLongClickListener() { // from class: X.0YN
            @Override // android.view.View.OnLongClickListener
            public final boolean onLongClick(View view) {
                return z;
            }
        });
    }

    @ReactProp(customType = "Color", name = "cursorColor")
    public void setCursorColor(C0NE c0ne, Integer num) {
        Drawable textCursorDrawable;
        if (num == null || Build.VERSION.SDK_INT < 29 || (textCursorDrawable = c0ne.getTextCursorDrawable()) == null) {
            return;
        }
        textCursorDrawable.setColorFilter(new BlendModeColorFilter(num.intValue(), BlendMode.SRC_IN));
        c0ne.setTextCursorDrawable(textCursorDrawable);
    }

    @ReactProp(name = "importantForAutofill")
    public void setImportantForAutofill(C0NE c0ne, String str) {
        int i;
        if ("no".equals(str)) {
            i = 2;
        } else if ("noExcludeDescendants".equals(str)) {
            i = 8;
        } else if ("yes".equals(str)) {
            i = 1;
        } else {
            i = 0;
            if ("yesExcludeDescendants".equals(str)) {
                i = 4;
            }
        }
        c0ne.setImportantForAutofill(i);
    }

    @ReactProp(name = "keyboardType")
    public void setKeyboardType(C0NE c0ne, String str) {
        int i;
        if (Constants.COLLATION_OPTION_NUMERIC.equalsIgnoreCase(str)) {
            i = 12290;
        } else if ("number-pad".equalsIgnoreCase(str)) {
            i = 2;
        } else if ("decimal-pad".equalsIgnoreCase(str)) {
            i = 8194;
        } else if ("email-address".equalsIgnoreCase(str)) {
            i = 33;
            String lowerCase = Build.MANUFACTURER.toLowerCase(Locale.ROOT);
            if (Build.VERSION.SDK_INT == 29 && lowerCase.contains("xiaomi")) {
                c0ne.setCursorVisible(false);
            }
        } else if ("phone-pad".equalsIgnoreCase(str)) {
            i = 3;
        } else if ("visible-password".equalsIgnoreCase(str)) {
            i = 144;
        } else {
            i = 1;
            if ("url".equalsIgnoreCase(str)) {
                i = 16;
            }
        }
        c0ne.setStagedInputType((c0ne.getStagedInputType() & (-16)) | i);
        int stagedInputType = c0ne.getStagedInputType();
        if ((stagedInputType & 12290) == 0 || (128 & stagedInputType) == 0) {
            return;
        }
        c0ne.setStagedInputType(((-129) & stagedInputType) | 16);
    }

    @ReactProp(defaultBoolean = false, name = "onContentSizeChange")
    public void setOnContentSizeChange(final C0NE c0ne, boolean z) {
        c0ne.setContentSizeWatcher(z ? new InterfaceC02130Js(c0ne) { // from class: X.0N7
            public final int A02;
            public final C03s A03;
            public final C0NE A04;
            public int A01 = 0;
            public int A00 = 0;

            @Override // X.InterfaceC02130Js
            public final void A5f() {
                C03s c03s = this.A03;
                if (c03s != null) {
                    C0NE c0ne2 = this.A04;
                    int width = c0ne2.getWidth();
                    int height = c0ne2.getHeight();
                    if (c0ne2.getLayout() != null) {
                        width = c0ne2.getCompoundPaddingLeft() + c0ne2.getLayout().getWidth() + c0ne2.getCompoundPaddingRight();
                        height = c0ne2.getCompoundPaddingTop() + c0ne2.getLayout().getHeight() + c0ne2.getCompoundPaddingBottom();
                    }
                    if (width == this.A01 && height == this.A00) {
                        return;
                    }
                    this.A00 = height;
                    this.A01 = width;
                    final int i = this.A02;
                    final int id = c0ne2.getId();
                    float f = C0C2.A01.density;
                    final float f2 = width / f;
                    final float f3 = height / f;
                    c03s.A2A(new AbstractC001903z(f2, f3, i, id) { // from class: X.0NF
                        public float A00;
                        public float A01;

                        @Override // X.AbstractC001903z
                        public final String A0A() {
                            return "topContentSizeChange";
                        }

                        {
                            super(i, id);
                            this.A01 = f2;
                            this.A00 = f3;
                        }

                        @Override // X.AbstractC001903z
                        public final WritableMap A07() {
                            WritableNativeMap A0A = AnonymousClass000.A0A();
                            WritableNativeMap A0A2 = AnonymousClass000.A0A();
                            A0A2.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, this.A01);
                            A0A2.putDouble("height", this.A00);
                            A0A.putMap("contentSize", A0A2);
                            AbstractC001903z.A00(A0A, this);
                            return A0A;
                        }
                    });
                }
            }

            {
                this.A04 = c0ne;
                C06650ft A022 = UIManagerHelper.A02(c0ne);
                this.A03 = UIManagerHelper.A04(c0ne, A022);
                this.A02 = UIManagerHelper.A00(A022);
            }
        } : null);
    }

    @ReactProp(defaultBoolean = false, name = "onScroll")
    public void setOnScroll(final C0NE c0ne, boolean z) {
        c0ne.setScrollWatcher(z ? new C0YX(c0ne) { // from class: X.0N6
            public int A00;
            public int A01;
            public final int A02;
            public final C03s A03;
            public final C0NE A04;

            @Override // X.C0YX
            public final void A6G(int i, int i2, int i3, int i4) {
                if (this.A00 == i && this.A01 == i2) {
                    return;
                }
                int i5 = this.A02;
                C0NE c0ne2 = this.A04;
                int id = c0ne2.getId();
                C0HK c0hk = C0HK.SCROLL;
                float f = i;
                float f2 = i2;
                int width = c0ne2.getWidth();
                int height = c0ne2.getHeight();
                C0NV c0nv = (C0NV) C0NV.A09.A18();
                if (c0nv == null) {
                    c0nv = new C0NV();
                }
                c0nv.A05(i5, SystemClock.uptimeMillis(), id);
                c0nv.A08 = c0hk;
                c0nv.A00 = f;
                c0nv.A01 = f2;
                c0nv.A02 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                c0nv.A03 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                c0nv.A05 = 0;
                c0nv.A04 = 0;
                c0nv.A07 = width;
                c0nv.A06 = height;
                this.A03.A2A(c0nv);
                this.A00 = i;
                this.A01 = i2;
            }

            {
                this.A04 = c0ne;
                C06650ft A022 = UIManagerHelper.A02(c0ne);
                this.A03 = UIManagerHelper.A04(c0ne, A022);
                this.A02 = UIManagerHelper.A00(A022);
            }
        } : null);
    }

    @ReactProp(defaultBoolean = false, name = "onSelectionChange")
    public void setOnSelectionChange(final C0NE c0ne, boolean z) {
        c0ne.setSelectionWatcher(z ? new InterfaceC03790Yk(c0ne) { // from class: X.0N5
            public int A00;
            public int A01;
            public final int A02;
            public final C03s A03;
            public final C0NE A04;

            {
                this.A04 = c0ne;
                C06650ft A022 = UIManagerHelper.A02(c0ne);
                this.A03 = UIManagerHelper.A04(c0ne, A022);
                this.A02 = UIManagerHelper.A00(A022);
            }

            @Override // X.InterfaceC03790Yk
            public final void A6H(int i, int i2) {
                int min = Math.min(i, i2);
                int max = Math.max(i, i2);
                if (this.A01 == min && this.A00 == max) {
                    return;
                }
                this.A03.A2A(new AbstractC001903z(this.A02, this.A04.getId(), min, max) { // from class: X.0N3
                    public int A00;
                    public int A01;

                    @Override // X.AbstractC001903z
                    public final String A0A() {
                        return "topSelectionChange";
                    }

                    {
                        this.A01 = min;
                        this.A00 = max;
                    }

                    @Override // X.AbstractC001903z
                    public final WritableMap A07() {
                        WritableNativeMap A0A = AnonymousClass000.A0A();
                        WritableNativeMap A0A2 = AnonymousClass000.A0A();
                        A0A2.putInt("end", this.A00);
                        A0A2.putInt("start", this.A01);
                        A0A.putMap("selection", A0A2);
                        return A0A;
                    }
                });
                this.A01 = min;
                this.A00 = max;
            }
        } : null);
    }

    @ReactProp(customType = "Color", name = "placeholderTextColor")
    public void setPlaceholderTextColor(C0NE c0ne, Integer num) {
        if (num == null) {
            c0ne.setHintTextColor(C0IK.A00(c0ne.getContext(), R.attr.textColorHint));
        } else {
            c0ne.setHintTextColor(num.intValue());
        }
    }

    @ReactProp(name = "returnKeyLabel")
    public void setReturnKeyLabel(C0NE c0ne, String str) {
        c0ne.setImeActionLabel(str, 1648);
    }

    @ReactProp(customType = "Color", name = "selectionColor")
    public void setSelectionColor(C0NE c0ne, Integer num) {
        c0ne.setHighlightColor(num == null ? C0IK.A00(c0ne.getContext(), R.attr.textColorHighlight).getDefaultColor() : num.intValue());
        setCursorColor(c0ne, num);
    }

    @ReactProp(name = "textAlign")
    public void setTextAlign(C0NE c0ne, String str) {
        if (!"justify".equals(str)) {
            int i = 0;
            c0ne.setJustificationMode(0);
            if (str != null && !"auto".equals(str)) {
                if (!"left".equals(str)) {
                    if (!"right".equals(str)) {
                        if (!"center".equals(str)) {
                            throw C000200j.A00("Invalid textAlign: ", str);
                        }
                        c0ne.setGravityHorizontal(1);
                        return;
                    }
                    i = 5;
                }
            }
            c0ne.setGravityHorizontal(i);
            return;
        }
        c0ne.setJustificationMode(1);
        c0ne.setGravityHorizontal(3);
    }

    @ReactProp(name = "textAlignVertical")
    public void setTextAlignVertical(C0NE c0ne, String str) {
        int i;
        if (str == null || "auto".equals(str)) {
            i = 0;
        } else if ("top".equals(str)) {
            i = 48;
        } else if ("bottom".equals(str)) {
            i = 80;
        } else {
            if (!"center".equals(str)) {
                throw C000200j.A00("Invalid textAlignVertical: ", str);
            }
            i = 16;
        }
        c0ne.setGravityVertical(i);
    }

    @ReactProp(name = "autoComplete")
    public void setTextContentType(C0NE c0ne, String str) {
        if (str == null || "off".equals(str)) {
            c0ne.setImportantForAutofill(2);
            return;
        }
        Map map = A00;
        if (!map.containsKey(str)) {
            throw C000200j.A00("Invalid autoComplete: ", str);
        }
        c0ne.setAutofillHints((String) map.get(str));
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x007a, code lost:
    
        if (r3 != (-1)) goto L10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x001b, code lost:
    
        if (r0 == (-1)) goto L17;
     */
    @Override // com.facebook.react.uimanager.ViewManager
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ void updateExtraData(android.view.View r6, java.lang.Object r7) {
        /*
            r5 = this;
            X.0NE r6 = (X.C0NE) r6
            boolean r0 = r7 instanceof X.C0IY
            if (r0 == 0) goto L79
            X.0IY r7 = (X.C0IY) r7
            float r0 = r7.A02
            int r3 = (int) r0
            float r0 = r7.A04
            int r2 = (int) r0
            float r0 = r7.A03
            int r1 = (int) r0
            float r0 = r7.A01
            int r0 = (int) r0
            r4 = -1
            if (r3 != r4) goto L7a
            if (r2 != r4) goto L1d
            if (r1 != r4) goto L1d
            if (r0 == r4) goto L36
        L1d:
            int r3 = r6.getPaddingLeft()
        L21:
            if (r2 != r4) goto L27
            int r2 = r6.getPaddingTop()
        L27:
            if (r1 != r4) goto L2d
            int r1 = r6.getPaddingRight()
        L2d:
            if (r0 != r4) goto L33
            int r0 = r6.getPaddingBottom()
        L33:
            r6.setPadding(r3, r2, r1, r0)
        L36:
            boolean r0 = r7.A0C
            if (r0 == 0) goto L3f
            android.text.Spannable r0 = r7.A0B
            X.C0NH.A01(r0, r6)
        L3f:
            int r1 = r6.getSelectionStart()
            int r0 = r6.getSelectionEnd()
            r3 = 0
            boolean r0 = X.AnonymousClass000.A1S(r1, r0)
            int r2 = r7.A08
            int r1 = r7.A07
            if (r2 == r4) goto L54
            if (r1 != r4) goto L71
        L54:
            if (r0 == 0) goto L71
            android.text.Editable r0 = r6.getText()
            if (r0 == 0) goto L64
            android.text.Editable r0 = r6.getText()
            int r3 = r0.length()
        L64:
            int r0 = r6.getSelectionStart()
            int r3 = r3 - r0
            android.text.Spannable r0 = r7.A0B
            int r2 = r0.length()
            int r2 = r2 - r3
            r1 = r2
        L71:
            r6.A0L(r7)
            int r0 = r7.A05
            r6.A0J(r0, r2, r1)
        L79:
            return
        L7a:
            if (r3 == r4) goto L1d
            goto L21
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputManager.updateExtraData(android.view.View, java.lang.Object):void");
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object updateState(View view, C006008i c006008i, C08J c08j) {
        String str;
        C0NE c0ne = (C0NE) view;
        C01140Bg fabricViewStateManager = c0ne.getFabricViewStateManager();
        if (fabricViewStateManager.A00 == null) {
            c0ne.setPadding(0, 0, 0, 0);
        }
        fabricViewStateManager.A00 = c08j;
        ReadableMapBuffer stateDataMapBuffer = c08j.getStateDataMapBuffer();
        if (stateDataMapBuffer == null) {
            ReadableNativeMap stateData = c08j.getStateData();
            if (stateData == null || !stateData.hasKey("attributedString")) {
                return null;
            }
            ReadableNativeMap map = stateData.getMap("attributedString");
            ReadableNativeMap map2 = stateData.getMap("paragraphAttributes");
            if (map != null && map2 != null) {
                Spannable A03 = C0JN.A03(c0ne.getContext(), map, null);
                boolean z = map.getArray("fragments").toArrayList().size() > 1;
                C0IY c0iy = new C0IY(A03, -1.0f, -1.0f, -1.0f, -1.0f, stateData.getInt("mostRecentEventCount"), C0J1.A01(c006008i, C0JN.A07(map)), C0J1.A03(map2.getString("textBreakStrategy")), C0J1.A00(c006008i), -1, -1, false);
                c0iy.A00 = z;
                return c0iy;
            }
            str = "Invalid TextInput State was received as a parameters";
        } else {
            if (stateDataMapBuffer.getCount() == 0) {
                return null;
            }
            C0QD mapBuffer = stateDataMapBuffer.getMapBuffer(0);
            C0QD mapBuffer2 = stateDataMapBuffer.getMapBuffer(1);
            if (mapBuffer != null && mapBuffer2 != null) {
                Spannable A022 = C0JW.A02(c0ne.getContext(), mapBuffer, null);
                boolean z2 = mapBuffer.getMapBuffer(2).getCount() > 1;
                C0IY c0iy2 = new C0IY(A022, -1.0f, -1.0f, -1.0f, -1.0f, stateDataMapBuffer.getInt(3), C0J1.A01(c006008i, C0JW.A05(mapBuffer)), C0J1.A03(mapBuffer2.getString(2)), C0J1.A00(c006008i), -1, -1, false);
                c0iy2.A00 = z2;
                return c0iy2;
            }
            str = "Invalid TextInput State (MapBuffer) was received as a parameters";
        }
        throw AnonymousClass000.A0E(str);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map getExportedCustomBubblingEventTypeConstants() {
        Map exportedCustomBubblingEventTypeConstants = super.getExportedCustomBubblingEventTypeConstants();
        if (exportedCustomBubblingEventTypeConstants == null) {
            exportedCustomBubblingEventTypeConstants = AnonymousClass000.A0j();
        }
        HashMap A0j = AnonymousClass000.A0j();
        HashMap A0l = AnonymousClass000.A0l("bubbled", "onSubmitEditing");
        A0l.put("captured", "onSubmitEditingCapture");
        A0j.put("topSubmitEditing", AnonymousClass000.A0l("phasedRegistrationNames", A0l));
        A0j.put("topEndEditing", AnonymousClass000.A0k("onEndEditing", "onEndEditingCapture"));
        A0j.put("topTextInput", AnonymousClass000.A0k("onTextInput", "onTextInputCapture"));
        A0j.put("topFocus", AnonymousClass000.A0k("onFocus", "onFocusCapture"));
        A0j.put("topBlur", AnonymousClass000.A0k("onBlur", "onBlurCapture"));
        A0j.put("topKeyPress", AnonymousClass000.A0k("onKeyPress", "onKeyPressCapture"));
        exportedCustomBubblingEventTypeConstants.putAll(A0j);
        return exportedCustomBubblingEventTypeConstants;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map getExportedCustomDirectEventTypeConstants() {
        Map exportedCustomDirectEventTypeConstants = super.getExportedCustomDirectEventTypeConstants();
        if (exportedCustomDirectEventTypeConstants == null) {
            exportedCustomDirectEventTypeConstants = AnonymousClass000.A0j();
        }
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put(C0HK.getJSEventName(C0HK.SCROLL), AnonymousClass000.A0l("registrationName", "onScroll"));
        exportedCustomDirectEventTypeConstants.putAll(A0j);
        return exportedCustomDirectEventTypeConstants;
    }

    @ReactProp(name = "autoCapitalize")
    public void setAutoCapitalize(C0NE c0ne, InterfaceC06370f4 interfaceC06370f4) {
        int i = 16384;
        if (interfaceC06370f4.A3v() == ReadableType.Number) {
            i = interfaceC06370f4.asInt();
        } else if (interfaceC06370f4.A3v() == ReadableType.String) {
            String A1L = interfaceC06370f4.A1L();
            if (A1L.equals("none")) {
                i = 0;
            } else if (A1L.equals("characters")) {
                i = 4096;
            } else if (A1L.equals("words")) {
                i = 8192;
            }
        }
        c0ne.setStagedInputType(((-28673) & c0ne.getStagedInputType()) | i);
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public void setBorderRadius(C0NE c0ne, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        if (i == 0) {
            c0ne.setBorderRadius(f);
        } else {
            c0ne.A0G(f, i - 1);
        }
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth"})
    public void setBorderWidth(C0NE c0ne, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        c0ne.A0H(A01[i], f);
    }

    @ReactProp(defaultBoolean = false, name = "caretHidden")
    public void setCaretHidden(C0NE c0ne, boolean z) {
        if (c0ne.getStagedInputType() == 32) {
            String lowerCase = Build.MANUFACTURER.toLowerCase(Locale.ROOT);
            if (Build.VERSION.SDK_INT == 29 && lowerCase.contains("xiaomi")) {
                return;
            }
        }
        c0ne.setCursorVisible(!z);
    }

    @ReactProp(name = "inlineImageLeft")
    public void setInlineImageLeft(C0NE c0ne, String str) {
        c0ne.setCompoundDrawablesWithIntrinsicBounds(C007909f.A00().A01(c0ne.getContext(), str), 0, 0, 0);
    }

    @ReactProp(name = "maxLength")
    public void setMaxLength(C0NE c0ne, Integer num) {
        InputFilter[] filters = c0ne.getFilters();
        InputFilter[] inputFilterArr = A02;
        int i = 0;
        int length = filters.length;
        if (num == null) {
            if (length > 0) {
                LinkedList linkedList = new LinkedList();
                do {
                    if (!(filters[i] instanceof InputFilter.LengthFilter)) {
                        linkedList.add(filters[i]);
                    }
                    i++;
                } while (i < length);
                if (!linkedList.isEmpty()) {
                    inputFilterArr = (InputFilter[]) linkedList.toArray(new InputFilter[linkedList.size()]);
                }
            }
        } else if (length > 0) {
            int i2 = 0;
            boolean z = false;
            do {
                if (filters[i2] instanceof InputFilter.LengthFilter) {
                    filters[i2] = new InputFilter.LengthFilter(num.intValue());
                    z = true;
                }
                i2++;
            } while (i2 < length);
            if (!z) {
                InputFilter[] inputFilterArr2 = new InputFilter[length + 1];
                System.arraycopy(filters, 0, inputFilterArr2, 0, length);
                filters[length] = new InputFilter.LengthFilter(num.intValue());
                filters = inputFilterArr2;
            }
            inputFilterArr = filters;
        } else {
            inputFilterArr = new InputFilter[]{new InputFilter.LengthFilter(num.intValue())};
        }
        c0ne.setFilters(inputFilterArr);
    }

    @ReactProp(customType = "Color", name = "underlineColorAndroid")
    public void setUnderlineColor(C0NE c0ne, Integer num) {
        Drawable background = c0ne.getBackground();
        if (background != null) {
            if (background.getConstantState() != null) {
                try {
                    background = background.mutate();
                } catch (NullPointerException e) {
                    C0GF.A07("ReactTextInputManager", "NullPointerException when setting underlineColorAndroid for TextInput", e);
                }
            }
            if (num == null) {
                background.clearColorFilter();
            } else {
                background.setColorFilter(num.intValue(), PorterDuff.Mode.SRC_IN);
            }
        }
    }

    @ReactProp(defaultBoolean = true, name = "allowFontScaling")
    public void setAllowFontScaling(C0NE c0ne, boolean z) {
        c0ne.setAllowFontScaling(z);
    }

    @ReactProp(defaultBoolean = false, name = "autoFocus")
    public void setAutoFocus(C0NE c0ne, boolean z) {
        c0ne.setAutoFocus(z);
    }

    @ReactProp(name = "borderStyle")
    public void setBorderStyle(C0NE c0ne, String str) {
        c0ne.setBorderStyle(str);
    }

    @ReactProp(defaultBoolean = false, name = "disableFullscreenUI")
    public void setDisableFullscreenUI(C0NE c0ne, boolean z) {
        c0ne.setDisableFullscreenUI(z);
    }

    @ReactProp(defaultBoolean = true, name = "editable")
    public void setEditable(C0NE c0ne, boolean z) {
        c0ne.setEnabled(z);
    }

    @ReactProp(name = "fontFamily")
    public void setFontFamily(C0NE c0ne, String str) {
        c0ne.setFontFamily(str);
    }

    @ReactProp(defaultFloat = 14.0f, name = "fontSize")
    public void setFontSize(C0NE c0ne, float f) {
        c0ne.setFontSize(f);
    }

    @ReactProp(name = "fontStyle")
    public void setFontStyle(C0NE c0ne, String str) {
        c0ne.setFontStyle(str);
    }

    @ReactProp(name = "fontWeight")
    public void setFontWeight(C0NE c0ne, String str) {
        c0ne.setFontWeight(str);
    }

    @ReactProp(defaultBoolean = true, name = "includeFontPadding")
    public void setIncludeFontPadding(C0NE c0ne, boolean z) {
        c0ne.setIncludeFontPadding(z);
    }

    @ReactProp(name = "inlineImagePadding")
    public void setInlineImagePadding(C0NE c0ne, int i) {
        c0ne.setCompoundDrawablePadding(i);
    }

    @ReactProp(defaultFloat = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, name = "letterSpacing")
    public void setLetterSpacing(C0NE c0ne, float f) {
        c0ne.setLetterSpacingPt(f);
    }

    @ReactProp(defaultFloat = Float.NaN, name = "maxFontSizeMultiplier")
    public void setMaxFontSizeMultiplier(C0NE c0ne, float f) {
        c0ne.setMaxFontSizeMultiplier(f);
    }

    @ReactProp(defaultInt = 1, name = "numberOfLines")
    public void setNumLines(C0NE c0ne, int i) {
        c0ne.setLines(i);
    }

    @ReactProp(defaultBoolean = false, name = "onKeyPress")
    public void setOnKeyPress(C0NE c0ne, boolean z) {
        c0ne.setOnKeyPress(z);
    }

    @ReactProp(name = "placeholder")
    public void setPlaceholder(C0NE c0ne, String str) {
        c0ne.setHint(str);
    }

    @ReactProp(name = "returnKeyType")
    public void setReturnKeyType(C0NE c0ne, String str) {
        c0ne.setReturnKeyType(str);
    }

    @ReactProp(defaultBoolean = false, name = "selectTextOnFocus")
    public void setSelectTextOnFocus(C0NE c0ne, boolean z) {
        c0ne.setSelectAllOnFocus(z);
    }

    @ReactProp(name = "submitBehavior")
    public void setSubmitBehavior(C0NE c0ne, String str) {
        c0ne.setSubmitBehavior(str);
    }

    @ReactProp(defaultBoolean = true, name = "showSoftInputOnFocus")
    public void showKeyboardOnFocus(C0NE c0ne, boolean z) {
        c0ne.setShowSoftInputOnFocus(z);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void setPadding(View view, int i, int i2, int i3, int i4) {
        view.setPadding(i, i2, i3, i4);
    }
}

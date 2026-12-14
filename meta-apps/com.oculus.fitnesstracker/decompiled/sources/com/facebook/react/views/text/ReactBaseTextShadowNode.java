package com.facebook.react.views.text;

import X.AnonymousClass000;
import X.C000200j;
import X.C002304n;
import X.C01860Id;
import X.C08200k0;
import X.C0C2;
import X.C0IQ;
import X.C0Ia;
import X.C0Ij;
import X.C0J5;
import X.C0NG;
import X.C0NI;
import X.C0NJ;
import X.C0NL;
import X.C0NM;
import X.C0NN;
import X.C0NO;
import X.C0NP;
import X.C0NQ;
import X.C0NR;
import X.C0NS;
import X.C0NT;
import X.C0OD;
import X.C0OJ;
import X.C0QY;
import X.EnumC02120Jr;
import X.EnumC08190jz;
import android.graphics.Color;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.LayoutShadowNode;
import com.facebook.react.uimanager.ReactShadowNodeImpl;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class ReactBaseTextShadowNode extends LayoutShadowNode {
    public int A00;
    public boolean A01;
    public float A02;
    public float A03;
    public float A04;
    public float A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public int A0C;
    public int A0D;
    public C0Ia A0E;
    public C0J5 A0F;
    public String A0G;
    public String A0H;
    public Map A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0009, code lost:
    
        if (r18 != null) goto L6;
     */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0084  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0086 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.text.Spannable A15(X.C0AU r18, com.facebook.react.views.text.ReactBaseTextShadowNode r19, java.lang.String r20, boolean r21) {
        /*
            r17 = this;
            r15 = 0
            r4 = 1
            r5 = r18
            r16 = r21
            if (r21 == 0) goto Lb
            r1 = 0
            if (r18 == 0) goto Lc
        Lb:
            r1 = 1
        Lc:
            java.lang.String r0 = "nativeViewHierarchyOptimizer is required when inline views are supported"
            X.C01860Id.A05(r1, r0)
            android.text.SpannableStringBuilder r10 = new android.text.SpannableStringBuilder
            r10.<init>()
            java.util.ArrayList r13 = X.AnonymousClass000.A0i()
            if (r21 == 0) goto La2
            java.util.HashMap r14 = X.AnonymousClass000.A0j()
        L20:
            r11 = r19
            r1 = r20
            if (r20 == 0) goto L31
            X.0J5 r0 = r11.A0F
            X.0Jr r0 = r0.A05
            java.lang.String r0 = X.EnumC02120Jr.apply(r1, r0)
            r10.append(r0)
        L31:
            r12 = 0
            A04(r10, r11, r12, r13, r14, r15, r16)
            r11.A0K = r15
            r11.A0I = r14
            r3 = 2143289344(0x7fc00000, float:NaN)
            java.util.Iterator r9 = r13.iterator()
        L3f:
            boolean r0 = r9.hasNext()
            if (r0 == 0) goto La5
            java.lang.Object r8 = r9.next()
            X.0IQ r8 = (X.C0IQ) r8
            X.0IV r7 = r8.A02
            boolean r0 = r7 instanceof X.C0NH
            if (r0 != 0) goto L98
            boolean r0 = r7 instanceof X.C0NG
            if (r0 == 0) goto L7e
            r0 = r7
            X.0NG r0 = (X.C0NG) r0
            int r2 = r0.A00
            int r0 = r0.A01
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            java.lang.Object r6 = r14.get(r0)
            com.facebook.react.uimanager.ReactShadowNode r6 = (com.facebook.react.uimanager.ReactShadowNode) r6
            r1 = r6
            com.facebook.react.uimanager.ReactShadowNodeImpl r1 = (com.facebook.react.uimanager.ReactShadowNodeImpl) r1
            boolean r0 = r1.A0F
            if (r0 == 0) goto L70
            X.C0AU.A02(r5, r6, r12)
        L70:
            r1.A06 = r11
        L72:
            boolean r0 = java.lang.Float.isNaN(r3)
            if (r0 != 0) goto L7d
            float r0 = (float) r2
            int r0 = (r0 > r3 ? 1 : (r0 == r3 ? 0 : -1))
            if (r0 <= 0) goto L7e
        L7d:
            float r3 = (float) r2
        L7e:
            int r6 = r8.A01
            r2 = 34
            if (r6 != 0) goto L86
            r2 = 18
        L86:
            r0 = -16711681(0xffffffffff00ffff, float:-1.714704E38)
            r2 = r2 & r0
            int r1 = r15 << 16
            r0 = 16711680(0xff0000, float:2.3418052E-38)
            r1 = r1 & r0
            r1 = r1 | r2
            int r0 = r8.A00
            r10.setSpan(r7, r6, r0, r1)
            int r15 = r15 + 1
            goto L3f
        L98:
            r0 = r7
            X.0NH r0 = (X.C0NH) r0
            X.0Bt r0 = (X.C01200Bt) r0
            int r2 = r0.A00
            r11.A0K = r4
            goto L72
        La2:
            r14 = 0
            goto L20
        La5:
            X.0J5 r0 = r11.A0F
            r0.A01 = r3
            r0 = r17
            X.0Ia r0 = r0.A0E
            if (r0 == 0) goto Lb2
            r0.A5p(r10)
        Lb2:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.ReactBaseTextShadowNode.A15(X.0AU, com.facebook.react.views.text.ReactBaseTextShadowNode, java.lang.String, boolean):android.text.Spannable");
    }

    @ReactProp(name = "textDecorationLine")
    public void setTextDecorationLine(String str) {
        this.A0P = false;
        this.A0O = false;
        if (str != null) {
            for (String str2 : str.split(" ")) {
                if ("underline".equals(str2)) {
                    this.A0P = true;
                } else if ("line-through".equals(str2)) {
                    this.A0O = true;
                }
            }
        }
        A0N();
    }

    @ReactProp(name = "textShadowOffset")
    public void setTextShadowOffset(ReadableMap readableMap) {
        this.A03 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A04 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (readableMap != null) {
            if (readableMap.hasKey(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY) && !readableMap.isNull(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY)) {
                this.A03 = C0C2.A01((float) readableMap.getDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY));
            }
            if (readableMap.hasKey("height") && !readableMap.isNull("height")) {
                this.A04 = C0C2.A01((float) readableMap.getDouble("height"));
            }
        }
        A0N();
    }

    @ReactProp(name = "adjustsFontSizeToFit")
    public void setAdjustFontSizeToFit(boolean z) {
        if (z != this.A0J) {
            this.A0J = z;
            A0N();
        }
    }

    @ReactProp(defaultBoolean = true, name = "allowFontScaling")
    public void setAllowFontScaling(boolean z) {
        C0J5 c0j5 = this.A0F;
        if (z != c0j5.A06) {
            c0j5.A06 = z;
            A0N();
        }
    }

    @ReactProp(name = "fontFamily")
    public void setFontFamily(String str) {
        this.A0G = str;
        A0N();
    }

    @ReactProp(defaultFloat = Float.NaN, name = "fontSize")
    public void setFontSize(float f) {
        this.A0F.A00 = f;
        A0N();
    }

    @ReactProp(defaultFloat = Float.NaN, name = "letterSpacing")
    public void setLetterSpacing(float f) {
        this.A0F.A02 = f;
        A0N();
    }

    @ReactProp(defaultFloat = Float.NaN, name = "lineHeight")
    public void setLineHeight(float f) {
        this.A0F.A03 = f;
        A0N();
    }

    @ReactProp(defaultFloat = Float.NaN, name = "maxFontSizeMultiplier")
    public void setMaxFontSizeMultiplier(float f) {
        C0J5 c0j5 = this.A0F;
        if (f != c0j5.A04) {
            if (f != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && f < 1.0f) {
                throw new C0QY("maxFontSizeMultiplier must be NaN, 0, or >= 1");
            }
            c0j5.A04 = f;
            A0N();
        }
    }

    @ReactProp(name = "minimumFontScale")
    public void setMinimumFontScale(float f) {
        if (f != this.A02) {
            this.A02 = f;
            A0N();
        }
    }

    @ReactProp(defaultInt = -1, name = "numberOfLines")
    public void setNumberOfLines(int i) {
        if (i == 0) {
            i = -1;
        }
        this.A0B = i;
        A0N();
    }

    @ReactProp(name = "textAlign")
    public void setTextAlign(String str) {
        if (!"justify".equals(str)) {
            int i = 0;
            this.A0A = 0;
            if (str != null && !"auto".equals(str)) {
                if (!"left".equals(str)) {
                    if (!"right".equals(str)) {
                        if (!"center".equals(str)) {
                            throw C000200j.A00("Invalid textAlign: ", str);
                        }
                        this.A0C = 1;
                        A0N();
                    }
                    i = 5;
                }
            }
            this.A0C = i;
            A0N();
        }
        this.A0A = 1;
        this.A0C = 3;
        A0N();
    }

    @ReactProp(name = "textBreakStrategy")
    public void setTextBreakStrategy(String str) {
        int i;
        if (str == null || "highQuality".equals(str)) {
            i = 1;
        } else if ("simple".equals(str)) {
            i = 0;
        } else {
            if (!"balanced".equals(str)) {
                throw C000200j.A00("Invalid textBreakStrategy: ", str);
            }
            i = 2;
        }
        this.A00 = i;
        A0N();
    }

    @ReactProp(customType = "Color", defaultInt = 1426063360, name = "textShadowColor")
    public void setTextShadowColor(int i) {
        if (i != this.A0D) {
            this.A0D = i;
            A0N();
        }
    }

    @ReactProp(defaultInt = 1, name = "textShadowRadius")
    public void setTextShadowRadius(float f) {
        if (f != this.A05) {
            this.A05 = f;
            A0N();
        }
    }

    @ReactProp(name = "textTransform")
    public void setTextTransform(String str) {
        C0J5 c0j5;
        EnumC02120Jr enumC02120Jr;
        if (str == null) {
            c0j5 = this.A0F;
            enumC02120Jr = EnumC02120Jr.UNSET;
        } else if ("none".equals(str)) {
            c0j5 = this.A0F;
            enumC02120Jr = EnumC02120Jr.NONE;
        } else if ("uppercase".equals(str)) {
            c0j5 = this.A0F;
            enumC02120Jr = EnumC02120Jr.UPPERCASE;
        } else if ("lowercase".equals(str)) {
            c0j5 = this.A0F;
            enumC02120Jr = EnumC02120Jr.LOWERCASE;
        } else {
            if (!"capitalize".equals(str)) {
                throw C000200j.A00("Invalid textTransform: ", str);
            }
            c0j5 = this.A0F;
            enumC02120Jr = EnumC02120Jr.CAPITALIZE;
        }
        c0j5.A05 = enumC02120Jr;
        A0N();
    }

    public ReactBaseTextShadowNode(C0Ia c0Ia) {
        this.A0N = false;
        this.A0M = false;
        this.A0L = false;
        this.A0B = -1;
        this.A0C = 0;
        this.A00 = 1;
        this.A0A = 0;
        this.A03 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A04 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A05 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A0D = 1426063360;
        this.A0P = false;
        this.A0O = false;
        this.A01 = true;
        this.A0J = false;
        this.A02 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A08 = -1;
        this.A09 = -1;
        this.A0G = null;
        this.A0H = null;
        this.A0K = false;
        this.A0F = new C0J5();
        this.A0E = c0Ia;
    }

    @ReactProp(customType = "Color", name = DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY)
    public void setBackgroundColor(Integer num) {
        if (A4p()) {
            boolean A1T = AnonymousClass000.A1T(num);
            this.A0M = A1T;
            if (A1T) {
                this.A06 = num.intValue();
            }
            A0N();
        }
    }

    @ReactProp(customType = "Color", name = "color")
    public void setColor(Integer num) {
        boolean A1T = AnonymousClass000.A1T(num);
        this.A0N = A1T;
        if (A1T) {
            this.A07 = num.intValue();
        }
        A0N();
    }

    @ReactProp(name = "fontStyle")
    public void setFontStyle(String str) {
        int A00 = C0Ij.A00(str);
        if (A00 != this.A08) {
            this.A08 = A00;
            A0N();
        }
    }

    @ReactProp(name = "fontVariant")
    public void setFontVariant(ReadableArray readableArray) {
        String A03 = C0Ij.A03(readableArray);
        if (TextUtils.equals(A03, this.A0H)) {
            return;
        }
        this.A0H = A03;
        A0N();
    }

    @ReactProp(name = "fontWeight")
    public void setFontWeight(String str) {
        int A01 = C0Ij.A01(str);
        if (A01 != this.A09) {
            this.A09 = A01;
            A0N();
        }
    }

    @ReactProp(name = "accessibilityRole")
    public void setIsAccessibilityLink(String str) {
        if (A4p()) {
            this.A0L = C002304n.A00(str, "link");
            A0N();
        }
    }

    @ReactProp(defaultBoolean = true, name = "includeFontPadding")
    public void setIncludeFontPadding(boolean z) {
        this.A01 = z;
    }

    public static void A04(SpannableStringBuilder spannableStringBuilder, ReactBaseTextShadowNode reactBaseTextShadowNode, C0J5 c0j5, List list, Map map, int i, boolean z) {
        float A0H;
        float A0G;
        C0J5 c0j52 = reactBaseTextShadowNode.A0F;
        if (c0j5 != null) {
            C0J5 c0j53 = new C0J5();
            c0j53.A06 = c0j5.A06;
            float f = c0j52.A00;
            if (Float.isNaN(f)) {
                f = c0j5.A00;
            }
            c0j53.A00 = f;
            float f2 = c0j52.A03;
            if (Float.isNaN(f2)) {
                f2 = c0j5.A03;
            }
            c0j53.A03 = f2;
            float f3 = c0j52.A02;
            if (Float.isNaN(f3)) {
                f3 = c0j5.A02;
            }
            c0j53.A02 = f3;
            float f4 = c0j52.A04;
            if (Float.isNaN(f4)) {
                f4 = c0j5.A04;
            }
            c0j53.A04 = f4;
            float f5 = c0j52.A01;
            if (Float.isNaN(f5)) {
                f5 = c0j5.A01;
            }
            c0j53.A01 = f5;
            EnumC02120Jr enumC02120Jr = c0j52.A05;
            if (enumC02120Jr == EnumC02120Jr.UNSET) {
                enumC02120Jr = c0j5.A05;
            }
            c0j53.A05 = enumC02120Jr;
            c0j52 = c0j53;
        }
        int A2i = reactBaseTextShadowNode.A2i();
        for (int i2 = 0; i2 < A2i; i2++) {
            ReactShadowNodeImpl A0J = reactBaseTextShadowNode.A0J(i2);
            if (A0J instanceof ReactRawTextShadowNode) {
                spannableStringBuilder.append((CharSequence) EnumC02120Jr.apply(((ReactRawTextShadowNode) A0J).A00, c0j52.A05));
            } else if (A0J instanceof ReactBaseTextShadowNode) {
                A04(spannableStringBuilder, (ReactBaseTextShadowNode) A0J, c0j52, list, map, spannableStringBuilder.length(), z);
            } else if (A0J instanceof ReactTextInlineImageShadowNode) {
                spannableStringBuilder.append("0");
                C0IQ.A00(((ReactTextInlineImageShadowNode) A0J).A15(), list, spannableStringBuilder.length() - 1, spannableStringBuilder.length());
            } else if (z) {
                int i3 = A0J.A00;
                C08200k0 A0M = A0J.A0M();
                C08200k0 A0L = A0J.A0L();
                EnumC08190jz enumC08190jz = A0M.A01;
                EnumC08190jz enumC08190jz2 = EnumC08190jz.POINT;
                if (enumC08190jz == enumC08190jz2 && A0L.A01 == enumC08190jz2) {
                    A0H = A0M.A00;
                    A0G = A0L.A00;
                } else {
                    A0J.A1W(Float.NaN, Float.NaN);
                    A0H = A0J.A0H();
                    A0G = A0J.A0G();
                }
                spannableStringBuilder.append("0");
                C0IQ.A00(new C0NG(i3, (int) A0H, (int) A0G), list, spannableStringBuilder.length() - 1, spannableStringBuilder.length());
                map.put(Integer.valueOf(i3), A0J);
            } else {
                throw new C0OJ(AnonymousClass000.A0M(A0J.getClass(), AnonymousClass000.A0h("Unexpected view type nested under a <Text> or <TextInput> node: ")));
            }
            A0J.A4t();
        }
        int length = spannableStringBuilder.length();
        if (length >= i) {
            if (reactBaseTextShadowNode.A0N) {
                C0IQ.A00(new C0NN(reactBaseTextShadowNode.A07), list, i, length);
            }
            if (reactBaseTextShadowNode.A0M) {
                C0IQ.A00(new C0NP(reactBaseTextShadowNode.A06), list, i, length);
            }
            if (reactBaseTextShadowNode.A0L) {
                C0IQ.A00(new C0NO(((ReactShadowNodeImpl) reactBaseTextShadowNode).A00), list, i, length);
            }
            float A00 = c0j52.A00();
            if (!Float.isNaN(A00) && (c0j5 == null || c0j5.A00() != A00)) {
                C0IQ.A00(new C0NT(A00), list, i, length);
            }
            int A02 = c0j52.A02();
            if (c0j5 == null || c0j5.A02() != A02) {
                C0IQ.A00(new C0NQ(A02), list, i, length);
            }
            int i4 = reactBaseTextShadowNode.A08;
            if (i4 != -1 || reactBaseTextShadowNode.A09 != -1 || reactBaseTextShadowNode.A0G != null) {
                int i5 = reactBaseTextShadowNode.A09;
                String str = reactBaseTextShadowNode.A0H;
                String str2 = reactBaseTextShadowNode.A0G;
                C0OD c0od = ((ReactShadowNodeImpl) reactBaseTextShadowNode).A09;
                C01860Id.A02(c0od);
                C0IQ.A00(new C0NR(c0od.getAssets(), str, str2, i4, i5), list, i, length);
            }
            if (reactBaseTextShadowNode.A0P) {
                C0IQ.A00(new C0NJ(), list, i, length);
            }
            if (reactBaseTextShadowNode.A0O) {
                C0IQ.A00(new C0NM(), list, i, length);
            }
            if ((reactBaseTextShadowNode.A03 != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || reactBaseTextShadowNode.A04 != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || reactBaseTextShadowNode.A05 != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) && Color.alpha(reactBaseTextShadowNode.A0D) != 0) {
                C0IQ.A00(new C0NI(reactBaseTextShadowNode.A03, reactBaseTextShadowNode.A04, reactBaseTextShadowNode.A05, reactBaseTextShadowNode.A0D), list, i, length);
            }
            float A01 = c0j52.A01();
            if (!Float.isNaN(A01) && (c0j5 == null || c0j5.A01() != A01)) {
                C0IQ.A00(new C0NS(A01), list, i, length);
            }
            C0IQ.A00(new C0NL(((ReactShadowNodeImpl) reactBaseTextShadowNode).A00), list, i, length);
        }
    }

    public ReactBaseTextShadowNode() {
        this(null);
    }
}

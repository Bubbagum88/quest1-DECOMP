package X;

import android.util.SparseArray;
import android.view.Choreographer;
import com.facebook.react.animated.NativeAnimatedModule;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.List;

/* renamed from: X.203, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass203 implements Choreographer.FrameCallback {
    public final C1IG A00;

    public AnonymousClass203(C1H7 c1h7) {
        C12060fs.A0P(c1h7, 0);
        C1IG c1hx = c1h7.A00;
        if (c1hx == null) {
            c1hx = new C1HX(c1h7);
            c1h7.A00 = c1hx;
        }
        this.A00 = c1hx;
    }

    public void A00(long j) {
        C25521Js c25521Js;
        double dExp;
        double d;
        double d2;
        try {
            NativeAnimatedModule nativeAnimatedModule = ((C41881zc) this).A00;
            nativeAnimatedModule.A00 = false;
            C41871za c41871zaA0M = nativeAnimatedModule.A0M();
            if (c41871zaA0M != null) {
                SparseArray<AnonymousClass201> sparseArray = c41871zaA0M.A03;
                if (sparseArray.size() > 0 || c41871zaA0M.A05.size() > 0) {
                    InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
                    SparseArray<AbstractC42041zv> sparseArray2 = c41871zaA0M.A05;
                    int size = sparseArray2.size();
                    for (int i = 0; i < size; i++) {
                        AbstractC42041zv abstractC42041zvValueAt = sparseArray2.valueAt(i);
                        List<AbstractC42041zv> list = c41871zaA0M.A08;
                        C12060fs.A0O(abstractC42041zvValueAt);
                        list.add(abstractC42041zvValueAt);
                    }
                    sparseArray2.clear();
                    int size2 = sparseArray.size();
                    boolean z = false;
                    for (int i2 = 0; i2 < size2; i2++) {
                        AnonymousClass201 anonymousClass201ValueAt = sparseArray.valueAt(i2);
                        if (anonymousClass201ValueAt instanceof C41921zh) {
                            C41921zh c41921zh = (C41921zh) anonymousClass201ValueAt;
                            C25521Js c25521Js2 = ((AnonymousClass201) c41921zh).A01;
                            if (c25521Js2 == null) {
                                throw AnonymousClass000.A0V("Animated value should not be null");
                            }
                            long j2 = j / 1000000;
                            if (!c41921zh.A0E) {
                                if (c41921zh.A0A == 0) {
                                    c41921zh.A03 = c25521Js2.A00;
                                    c41921zh.A0A = 1;
                                }
                                C12730hL c12730hL = c41921zh.A0F;
                                double d3 = c25521Js2.A00;
                                c12730hL.A00 = d3;
                                c41921zh.A08 = d3;
                                c41921zh.A0C = j2;
                                c41921zh.A09 = 0.0d;
                                c41921zh.A0E = true;
                            }
                            double d4 = (j2 - c41921zh.A0C) / 1000.0d;
                            if (!C41921zh.A00(c41921zh)) {
                                double d5 = c41921zh.A09 + (d4 <= 0.064d ? d4 : 0.064d);
                                c41921zh.A09 = d5;
                                double d6 = c41921zh.A05;
                                double d7 = c41921zh.A06;
                                double d8 = c41921zh.A07;
                                double d9 = -c41921zh.A02;
                                double dSqrt = d6 / (2.0d * Math.sqrt(d8 * d7));
                                double dSqrt2 = Math.sqrt(d8 / d7);
                                double dSqrt3 = Math.sqrt(1.0d - (dSqrt * dSqrt)) * dSqrt2;
                                double d10 = c41921zh.A01;
                                double d11 = c41921zh.A08;
                                double d12 = d10 - d11;
                                if (dSqrt < 1.0d) {
                                    double dExp2 = Math.exp((-dSqrt) * dSqrt2 * d5);
                                    double d13 = dSqrt2 * dSqrt;
                                    double d14 = d9 + (d13 * d12);
                                    double d15 = d5 * dSqrt3;
                                    double dSin = Math.sin(d15);
                                    double dCos = Math.cos(d15);
                                    double d16 = dCos * d12;
                                    d = d10 - ((((d14 / dSqrt3) * dSin) + d16) * dExp2);
                                    d2 = ((d13 * dExp2) * (((dSin * d14) / dSqrt3) + d16)) - (dExp2 * ((dCos * d14) - ((dSqrt3 * d12) * dSin)));
                                } else {
                                    double dExp3 = Math.exp((-dSqrt2) * d5);
                                    d = d10 - (((((dSqrt2 * d12) + d9) * d5) + d12) * dExp3);
                                    d2 = dExp3 * ((d9 * ((d5 * dSqrt2) - 1.0d)) + (d5 * d12 * dSqrt2 * dSqrt2));
                                }
                                C12730hL c12730hL2 = c41921zh.A0F;
                                c12730hL2.A00 = d;
                                c12730hL2.A01 = d2;
                                if (C41921zh.A00(c41921zh) || (c41921zh.A0D && d8 > 0.0d && ((d11 < d10 && d > d10) || (d11 > d10 && d < d10)))) {
                                    if (d8 > 0.0d) {
                                        c41921zh.A08 = d10;
                                        c12730hL2.A00 = d10;
                                    } else {
                                        c41921zh.A01 = d;
                                        c41921zh.A08 = d;
                                    }
                                    c12730hL2.A01 = 0.0d;
                                }
                            }
                            c41921zh.A0C = j2;
                            c25521Js2.A00 = c41921zh.A0F.A00;
                            if (C41921zh.A00(c41921zh)) {
                                int i3 = c41921zh.A0B;
                                if (i3 == -1 || c41921zh.A0A < i3) {
                                    c41921zh.A0E = false;
                                    c25521Js2.A00 = c41921zh.A03;
                                    c41921zh.A0A++;
                                } else {
                                    ((AnonymousClass201) c41921zh).A03 = true;
                                }
                            }
                        } else if (anonymousClass201ValueAt instanceof C41911zg) {
                            C41911zg c41911zg = (C41911zg) anonymousClass201ValueAt;
                            c25521Js = ((AnonymousClass201) c41911zg).A01;
                            if (c25521Js == null) {
                                throw AnonymousClass000.A0V("Animated value should not be null");
                            }
                            long j3 = c41911zg.A05;
                            if (j3 < 0) {
                                c41911zg.A05 = j;
                                j3 = j;
                                if (c41911zg.A02 == 1) {
                                    c41911zg.A00 = c25521Js.A00;
                                }
                            }
                            int iRound = (int) Math.round(((j - j3) / 1000000) / 16.666666666666668d);
                            if (iRound < 0) {
                                String strA0N = AbstractC10410d4.A0N("Calculated frame index should never be lower than 0. Called with frameTimeNanos ", " and mStartFrameTimeNanos ", j, j3);
                                if (c41911zg.A04 < 100) {
                                    AbstractC25841Lg.A06("ReactNative", strA0N);
                                    c41911zg.A04++;
                                }
                            } else if (!((AnonymousClass201) c41911zg).A03) {
                                double[] dArr = c41911zg.A06;
                                int length = dArr.length - 1;
                                if (iRound >= length) {
                                    int i4 = c41911zg.A03;
                                    if (i4 == -1 || c41911zg.A02 < i4) {
                                        double d17 = c41911zg.A00;
                                        dExp = d17 + (dArr[length] * (c41911zg.A01 - d17));
                                        c41911zg.A05 = -1L;
                                        c41911zg.A02++;
                                    } else {
                                        dExp = c41911zg.A01;
                                        ((AnonymousClass201) c41911zg).A03 = true;
                                    }
                                } else {
                                    double d18 = c41911zg.A00;
                                    dExp = d18 + (dArr[iRound] * (c41911zg.A01 - d18));
                                }
                                c25521Js.A00 = dExp;
                            }
                        } else {
                            C41941zj c41941zj = (C41941zj) anonymousClass201ValueAt;
                            c25521Js = ((AnonymousClass201) c41941zj).A01;
                            if (c25521Js == null) {
                                throw AnonymousClass000.A0V("Animated value should not be null");
                            }
                            long j4 = j / 1000000;
                            long j5 = c41941zj.A06;
                            if (j5 == -1) {
                                j5 = j4 - 16;
                                c41941zj.A06 = j5;
                                double d19 = c41941zj.A01;
                                if (d19 == c41941zj.A02) {
                                    d19 = c25521Js.A00;
                                    c41941zj.A01 = d19;
                                } else {
                                    c25521Js.A00 = d19;
                                }
                                c41941zj.A02 = d19;
                            }
                            double d20 = c41941zj.A01;
                            double d21 = c41941zj.A03;
                            double d22 = 1.0d - c41941zj.A00;
                            dExp = d20 + ((d21 / d22) * (1.0d - Math.exp((-d22) * (j4 - j5))));
                            if (Math.abs(c41941zj.A02 - dExp) < 0.1d) {
                                int i5 = c41941zj.A05;
                                if (i5 == -1 || c41941zj.A04 < i5) {
                                    c41941zj.A06 = -1L;
                                    c41941zj.A04++;
                                } else {
                                    ((AnonymousClass201) c41941zj).A03 = true;
                                }
                            }
                            c41941zj.A02 = dExp;
                            c25521Js.A00 = dExp;
                        }
                        C25521Js c25521Js3 = anonymousClass201ValueAt.A01;
                        if (c25521Js3 != null) {
                            c41871zaA0M.A08.add(c25521Js3);
                        }
                        if (anonymousClass201ValueAt.A03) {
                            z = true;
                        }
                    }
                    List<AbstractC42041zv> list2 = c41871zaA0M.A08;
                    C41871za.A02(c41871zaA0M, list2);
                    list2.clear();
                    if (z) {
                        WritableNativeArray writableNativeArray = null;
                        for (int size3 = sparseArray.size() - 1; -1 < size3; size3--) {
                            AnonymousClass201 anonymousClass201ValueAt2 = sparseArray.valueAt(size3);
                            if (anonymousClass201ValueAt2.A03) {
                                C25521Js c25521Js4 = anonymousClass201ValueAt2.A01;
                                if (c25521Js4 == null) {
                                    throw AnonymousClass001.A0W();
                                }
                                if (anonymousClass201ValueAt2.A02 != null) {
                                    WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                                    writableNativeMapA0Q.putBoolean("finished", true);
                                    writableNativeMapA0Q.putDouble("value", c25521Js4.A00);
                                    writableNativeMapA0Q.putDouble("offset", c25521Js4.A01);
                                    Callback callback = anonymousClass201ValueAt2.A02;
                                    if (callback != null) {
                                        callback.invoke(writableNativeMapA0Q);
                                    }
                                } else {
                                    WritableNativeMap writableNativeMapA0Q2 = AnonymousClass000.A0Q();
                                    writableNativeMapA0Q2.putInt("animationId", anonymousClass201ValueAt2.A00);
                                    writableNativeMapA0Q2.putBoolean("finished", true);
                                    writableNativeMapA0Q2.putDouble("value", c25521Js4.A00);
                                    writableNativeMapA0Q2.putDouble("offset", c25521Js4.A01);
                                    if (writableNativeArray == null) {
                                        writableNativeArray = new WritableNativeArray();
                                    }
                                    writableNativeArray.pushMap(writableNativeMapA0Q2);
                                }
                                sparseArray.removeAt(size3);
                            }
                        }
                        if (writableNativeArray != null) {
                            c41871zaA0M.A06.A0G("onNativeAnimatedModuleAnimationFinished", writableNativeArray);
                        }
                    }
                }
                if (nativeAnimatedModule.A00) {
                    return;
                }
                nativeAnimatedModule.A06.A02(nativeAnimatedModule.A05, EnumC42011zs.A04);
                nativeAnimatedModule.A00 = true;
            }
        } catch (Exception e) {
            throw AnonymousClass000.A0f(e);
        }
    }

    @Override // android.view.Choreographer.FrameCallback
    public final void doFrame(long j) {
        try {
            A00(j);
        } catch (RuntimeException e) {
            this.A00.AAf(e);
        }
    }
}

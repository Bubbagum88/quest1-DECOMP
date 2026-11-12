package X;

import android.util.Log;
import java.util.List;
import java.util.concurrent.TimeUnit;

/* renamed from: X.29n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C441729n<INFO> implements C2AB<INFO> {
    public static final C2AB<?> A00 = new C441729n();

    @Override // X.C2AB
    public final void AET(C2A2 c2a2, String str, Throwable th) {
        long jNow;
        C2HG c2hg;
        C2QO c2qo;
        if (this instanceof C2H8) {
            C2H8 c2h8 = (C2H8) this;
            C12060fs.A0P(str, 0);
            jNow = C2H8.A00(c2h8);
            c2hg = c2h8.A01;
            c2hg.A06 = c2a2;
            c2hg.A00 = jNow;
            c2hg.A0E = str;
            c2hg.A0J = th;
            if (th != null) {
                c2hg.A0F = th.getMessage();
                int iA76 = c2h8.A02.A76();
                if (iA76 != 0) {
                    StringBuilder sb = new StringBuilder();
                    StackTraceElement[] stackTrace = th.getStackTrace();
                    int iMin = Math.min(stackTrace.length, iA76);
                    if (iMin >= 0) {
                        int i = 0;
                        while (true) {
                            sb.append(stackTrace[i].toString());
                            sb.append("\n");
                            if (i == iMin) {
                                break;
                            } else {
                                i++;
                            }
                        }
                    }
                    c2hg.A0G = sb.toString();
                }
            }
            Integer num = C1VU.A0X;
            c2qo = c2h8.A00;
            c2qo.AD1(c2hg, num);
            if ("reactnative".equals(null)) {
                return;
            }
        } else {
            if (this instanceof C440629b) {
                C12060fs.A0P(str, 0);
                List<C2AB<I>> list = ((C440629b) this).A00;
                int size = list.size();
                for (int i2 = 0; i2 < size; i2++) {
                    try {
                        try {
                            ((C2AB) list.get(i2)).AET(c2a2, str, th);
                        } catch (Exception e) {
                            Log.e("FwdControllerListener2", "InternalListener exception in onFailure", e);
                        }
                    } catch (IndexOutOfBoundsException unused) {
                        return;
                    }
                }
                return;
            }
            if (!(this instanceof C45612Ha)) {
                return;
            }
            C45612Ha c45612Ha = (C45612Ha) this;
            jNow = c45612Ha.A00.now();
            c2hg = c45612Ha.A02;
            c2hg.A06 = c2a2;
            c2hg.A00 = jNow;
            c2hg.A0E = str;
            c2hg.A0J = th;
            Integer num2 = C1VU.A0X;
            c2qo = c45612Ha.A01;
            c2qo.AD1(c2hg, num2);
        }
        Integer num3 = C1VU.A0C;
        c2hg.A04 = jNow;
        c2qo.AD4(c2hg, num3);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;TINFO;LX/2A2;)V */
    @Override // X.C2AB
    public void AEW(C2A2 c2a2, Object obj, String str) {
    }

    @Override // X.C2AB
    public final void AEt(String str) {
        if (this instanceof C440629b) {
            C12060fs.A0P(str, 0);
            List<C2AB<I>> list = ((C440629b) this).A00;
            int size = list.size();
            for (int i = 0; i < size; i++) {
                try {
                    try {
                        ((C2AB) list.get(i)).AEt(str);
                    } catch (Exception e) {
                        Log.e("FwdControllerListener2", "InternalListener exception in onIntermediateImageFailed", e);
                    }
                } catch (IndexOutOfBoundsException unused) {
                    return;
                }
            }
        }
    }

    @Override // X.C2AB
    public final void AEv(String str, INFO info) {
        C2HG c2hg;
        Integer num;
        C2QO c2qo;
        if (this instanceof C2H8) {
            C2H8 c2h8 = (C2H8) this;
            C2CZ c2cz = (C2CZ) info;
            C12060fs.A0P(str, 0);
            long jCurrentMonotonicTimestampNanos = ((C1CY) c2h8.A04).A00.currentMonotonicTimestampNanos();
            c2hg = c2h8.A01;
            c2hg.A02 = TimeUnit.NANOSECONDS.toMillis(jCurrentMonotonicTimestampNanos);
            c2hg.A0E = str;
            c2hg.A09 = c2cz;
            c2hg.A0K = false;
            if (c2cz != null) {
                int i = c2cz.A96().A00;
                c2hg.A0N.add(C12230gM.A04((i < 0 || i >= 15) ? AbstractC10410d4.A0C("quality-", i) : C2R8.A00[i], Long.valueOf(jCurrentMonotonicTimestampNanos)));
                c2hg.A0K = true;
            }
            num = C1VU.A0C;
            c2qo = c2h8.A00;
        } else {
            if (this instanceof C440629b) {
                C12060fs.A0P(str, 0);
                List<C2AB<I>> list = ((C440629b) this).A00;
                int size = list.size();
                for (int i2 = 0; i2 < size; i2++) {
                    try {
                        try {
                            ((C2AB) list.get(i2)).AEv(str, info);
                        } catch (Exception e) {
                            Log.e("FwdControllerListener2", "InternalListener exception in onIntermediateImageSet", e);
                        }
                    } catch (IndexOutOfBoundsException unused) {
                        return;
                    }
                }
                return;
            }
            if (!(this instanceof C45612Ha)) {
                return;
            }
            C45612Ha c45612Ha = (C45612Ha) this;
            long jNow = c45612Ha.A00.now();
            c2hg = c45612Ha.A02;
            c2hg.A02 = jNow;
            c2hg.A0E = str;
            c2hg.A09 = info;
            num = C1VU.A0C;
            c2qo = c45612Ha.A01;
        }
        c2qo.AD1(c2hg, num);
    }

    @Override // X.C2AB
    public void AGX(C2A2 c2a2, String str) {
    }

    @Override // X.C2AB
    public void AHV(C2A2 c2a2, Object obj, String str) {
    }
}

package com.oculus.react.androidlauncher;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11310eY;
import X.AbstractC11960fg;
import X.AbstractC15950nj;
import X.AbstractC16150o7;
import X.AbstractC20040vy;
import X.AbstractC20120w8;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AnonymousClass000;
import X.AnonymousClass035;
import X.C12060fs;
import X.C15940ni;
import X.C16830pT;
import X.C19360uo;
import X.C19760vW;
import X.C19900vk;
import X.C19940vo;
import X.C19950vp;
import X.C1VU;
import X.C20010vv;
import X.C20050w1;
import X.C20060w2;
import X.C20370wX;
import X.C20380wY;
import X.C20390wZ;
import X.ExecutorC32081gG;
import X.InterfaceC11790fN;
import android.app.Activity;
import android.content.Intent;
import android.os.Parcelable;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import horizonos.app.ActivityExt;
import java.lang.ref.WeakReference;

@ReactModule(name = "AndroidLauncher")
/* loaded from: classes.dex */
public final class AndroidLauncherModule extends AbstractC20120w8 {
    public final InterfaceC11790fN A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AndroidLauncherModule(AbstractC05910Op abstractC05910Op, InterfaceC11790fN interfaceC11790fN) {
        super(abstractC05910Op);
        C12060fs.A0T(abstractC05910Op, interfaceC11790fN);
        this.A00 = interfaceC11790fN;
    }

    public static Parcelable A00(AbstractC05910Op abstractC05910Op, String str) {
        if (!str.equals("volumetric_window_token")) {
            throw AnonymousClass000.A0V(String.format("No implementation bound to key: %s", str));
        }
        C12060fs.A0P(abstractC05910Op, 0);
        Activity activityA00 = abstractC05910Op.A00();
        return (Parcelable) (activityA00 != null ? ActivityExt.getVolumetricWindowToken(activityA00) : null);
    }

    public static final C20060w2 A01(String str) {
        C19360uo c19360uo;
        C20050w1 c20050w1A01;
        C20060w2 c20060w2;
        C19360uo c19360uo2;
        C20380wY c20380wYA06;
        switch (str.hashCode()) {
            case -2119389927:
                if (!str.equals("familySameAppFirst")) {
                    return null;
                }
                C20050w1 c20050w1A012 = C20050w1.A01();
                synchronized (c20050w1A012) {
                    c19360uo = c20050w1A012.A02;
                    if (c19360uo == null) {
                        C20010vv c20010vv = c20050w1A012.A0A;
                        if (c20010vv == null) {
                            WeakReference<C19760vW> weakReference = C20010vv.A00;
                            c20010vv = new C20010vv(AbstractC20040vy.A09, AbstractC20040vy.A08, C20010vv.A00(), C1VU.A00);
                            c20050w1A012.A0A = c20010vv;
                        }
                        c19360uo = new C19360uo(c20010vv, ((AbstractC20040vy) c20050w1A012).A05, ((AbstractC20040vy) c20050w1A012).A06);
                        c20050w1A012.A02 = c19360uo;
                    }
                }
                return c19360uo;
            case -1281860764:
                if (str.equals("family")) {
                    return C20050w1.A01().A04();
                }
                return null;
            case -969937473:
                if (str.equals("thirdParty")) {
                    return C20050w1.A01().A03();
                }
                return null;
            case -354142814:
                if (!str.equals("accessibleByAnyApp")) {
                    return null;
                }
                c20050w1A01 = C20050w1.A01();
                synchronized (c20050w1A01) {
                    C20060w2 c20060w22 = c20050w1A01.A00;
                    c20060w2 = c20060w22;
                    if (c20060w22 == null) {
                        C19940vo c19940vo = c20050w1A01.A06;
                        if (c19940vo == null) {
                            c19940vo = new C19940vo(AbstractC20040vy.A09, AbstractC20040vy.A08, C1VU.A01);
                            c20050w1A01.A06 = c19940vo;
                        }
                        C20390wZ c20390wZ = new C20390wZ(c19940vo, ((AbstractC20040vy) c20050w1A01).A05, ((AbstractC20040vy) c20050w1A01).A06);
                        c20050w1A01.A00 = c20390wZ;
                        c20060w2 = c20390wZ;
                        break;
                    }
                }
                break;
            case -325931611:
                if (!str.equals("sameKeyShowChooser")) {
                    return null;
                }
                c20050w1A01 = C20050w1.A01();
                synchronized (c20050w1A01) {
                    C20060w2 c20060w23 = c20050w1A01.A05;
                    c20060w2 = c20060w23;
                    if (c20060w23 == null) {
                        C19900vk c19900vk = c20050w1A01.A0E;
                        if (c19900vk == null) {
                            c19900vk = new C19900vk(AbstractC20040vy.A09, AbstractC20040vy.A08, C1VU.A0C);
                            c20050w1A01.A0E = c19900vk;
                        }
                        C20380wY c20380wY = new C20380wY(c19900vk, ((AbstractC20040vy) c20050w1A01).A05, ((AbstractC20040vy) c20050w1A01).A06);
                        c20050w1A01.A05 = c20380wY;
                        c20060w2 = c20380wY;
                        break;
                    }
                }
                break;
            case 249562278:
                if (str.equals("sameKeyOtherAppFirst")) {
                    return C20050w1.A01().A06();
                }
                return null;
            case 352169550:
                if (!str.equals("sameKeySameAppFirst")) {
                    return null;
                }
                c20050w1A01 = C20050w1.A01();
                synchronized (c20050w1A01) {
                    C20060w2 c20060w24 = c20050w1A01.A04;
                    c20060w2 = c20060w24;
                    if (c20060w24 == null) {
                        C19900vk c19900vk2 = c20050w1A01.A0D;
                        if (c19900vk2 == null) {
                            c19900vk2 = new C19900vk(AbstractC20040vy.A09, AbstractC20040vy.A08, C1VU.A00);
                            c20050w1A01.A0D = c19900vk2;
                        }
                        C20380wY c20380wY2 = new C20380wY(c19900vk2, ((AbstractC20040vy) c20050w1A01).A05, ((AbstractC20040vy) c20050w1A01).A06);
                        c20050w1A01.A04 = c20380wY2;
                        c20060w2 = c20380wY2;
                        break;
                    }
                }
                break;
            case 518130509:
                if (!str.equals("familyWithoutCallerIdentity")) {
                    return null;
                }
                c20050w1A01 = C20050w1.A01();
                synchronized (c20050w1A01) {
                    C20060w2 c20060w25 = c20050w1A01.A01;
                    c20060w2 = c20060w25;
                    if (c20060w25 == null) {
                        C19950vp c19950vp = c20050w1A01.A08;
                        if (c19950vp == null) {
                            c19950vp = new C19950vp(AbstractC20040vy.A09, AbstractC20040vy.A08, C1VU.A01);
                            c20050w1A01.A08 = c19950vp;
                        }
                        C19360uo c19360uo3 = new C19360uo(c19950vp, ((AbstractC20040vy) c20050w1A01).A05, ((AbstractC20040vy) c20050w1A01).A06);
                        c20050w1A01.A01 = c19360uo3;
                        c20060w2 = c19360uo3;
                        break;
                    }
                }
                break;
            case 570410685:
                if (str.equals("internal")) {
                    return C20050w1.A01().A02();
                }
                return null;
            case 940629819:
                if (str.equals("familyOtherAppFirst")) {
                    return C20050w1.A01().A05();
                }
                return null;
            case 1811097978:
                if (!str.equals("familyShowChooser")) {
                    return null;
                }
                C20050w1 c20050w1A013 = C20050w1.A01();
                synchronized (c20050w1A013) {
                    c19360uo2 = c20050w1A013.A03;
                    if (c19360uo2 == null) {
                        C20010vv c20010vv2 = c20050w1A013.A0B;
                        if (c20010vv2 == null) {
                            WeakReference<C19760vW> weakReference2 = C20010vv.A00;
                            c20010vv2 = new C20010vv(AbstractC20040vy.A09, AbstractC20040vy.A08, C20010vv.A00(), "FamilyIntentScope", true);
                            c20050w1A013.A0B = c20010vv2;
                        }
                        c19360uo2 = new C19360uo(c20010vv2, ((AbstractC20040vy) c20050w1A013).A05, ((AbstractC20040vy) c20050w1A013).A06);
                        c20050w1A013.A03 = c19360uo2;
                    }
                }
                return c19360uo2;
            case 1864483865:
                if (!str.equals("sameKey")) {
                    return null;
                }
                C20050w1 c20050w1A014 = C20050w1.A01();
                synchronized (c20050w1A014) {
                    c20380wYA06 = c20050w1A014.A06();
                }
                return c20380wYA06;
            default:
                return null;
        }
        return c20060w2;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:102:0x01f4 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:103:? A[LOOP:0: B:36:0x00aa->B:103:?, LOOP_END, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0033 A[Catch: Exception -> 0x022c, TryCatch #1 {Exception -> 0x022c, blocks: (B:7:0x0018, B:9:0x001e, B:12:0x0029, B:13:0x002d, B:15:0x0033, B:17:0x0037, B:91:0x0212, B:92:0x0216, B:90:0x020d, B:84:0x0201, B:18:0x003d, B:21:0x0048, B:23:0x0050, B:25:0x005c, B:27:0x0062, B:29:0x0068, B:30:0x0087, B:32:0x009c, B:34:0x00a4, B:36:0x00aa, B:38:0x00b0, B:39:0x00c0, B:40:0x00c5, B:41:0x00c8, B:42:0x00d7, B:43:0x00d8, B:45:0x00e0, B:47:0x00fa, B:49:0x0106, B:73:0x01cb, B:80:0x01ee, B:82:0x01f4, B:50:0x010f, B:51:0x0112, B:52:0x0129, B:54:0x0131, B:56:0x013c, B:59:0x0150, B:61:0x0158, B:62:0x015c, B:63:0x016b, B:64:0x0180, B:66:0x0188, B:67:0x0199, B:69:0x01a1, B:70:0x01b3, B:72:0x01bb, B:75:0x01cf, B:77:0x01d5, B:79:0x01de, B:83:0x01fb, B:31:0x008c), top: B:99:0x0018, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00c8 A[Catch: IllegalArgumentException -> 0x01ce, Exception -> 0x022c, TryCatch #0 {IllegalArgumentException -> 0x01ce, blocks: (B:39:0x00c0, B:40:0x00c5, B:41:0x00c8, B:42:0x00d7, B:43:0x00d8, B:45:0x00e0, B:47:0x00fa, B:49:0x0106, B:73:0x01cb, B:50:0x010f, B:51:0x0112, B:52:0x0129, B:54:0x0131, B:56:0x013c, B:59:0x0150, B:61:0x0158, B:62:0x015c, B:63:0x016b, B:64:0x0180, B:66:0x0188, B:67:0x0199, B:69:0x01a1, B:70:0x01b3, B:72:0x01bb), top: B:97:0x00c0, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0201 A[Catch: Exception -> 0x022c, TryCatch #1 {Exception -> 0x022c, blocks: (B:7:0x0018, B:9:0x001e, B:12:0x0029, B:13:0x002d, B:15:0x0033, B:17:0x0037, B:91:0x0212, B:92:0x0216, B:90:0x020d, B:84:0x0201, B:18:0x003d, B:21:0x0048, B:23:0x0050, B:25:0x005c, B:27:0x0062, B:29:0x0068, B:30:0x0087, B:32:0x009c, B:34:0x00a4, B:36:0x00aa, B:38:0x00b0, B:39:0x00c0, B:40:0x00c5, B:41:0x00c8, B:42:0x00d7, B:43:0x00d8, B:45:0x00e0, B:47:0x00fa, B:49:0x0106, B:73:0x01cb, B:80:0x01ee, B:82:0x01f4, B:50:0x010f, B:51:0x0112, B:52:0x0129, B:54:0x0131, B:56:0x013c, B:59:0x0150, B:61:0x0158, B:62:0x015c, B:63:0x016b, B:64:0x0180, B:66:0x0188, B:67:0x0199, B:69:0x01a1, B:70:0x01b3, B:72:0x01bb, B:75:0x01cf, B:77:0x01d5, B:79:0x01de, B:83:0x01fb, B:31:0x008c), top: B:99:0x0018, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0207  */
    /* JADX WARN: Type inference failed for: r4v0, types: [android.app.ActivityOptions, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v1, types: [X.0ni] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v4, types: [X.0ni] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object A02(android.content.Intent r16, com.facebook.react.bridge.ReadableMap r17, X.C20060w2 r18) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 586
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.androidlauncher.AndroidLauncherModule.A02(android.content.Intent, com.facebook.react.bridge.ReadableMap, X.0w2):java.lang.Object");
    }

    private final Object A03(ReadableMap readableMap, String str) {
        if (AbstractC11310eY.A0A(str)) {
            return A04(AbstractC10410d4.A0O("Action must not be blank (got '", str, "')"), null);
        }
        Intent intent = new Intent(str);
        String string = readableMap.getString("class");
        String string2 = readableMap.getString("package");
        if (string == null) {
            if (string2 == null) {
                return intent;
            }
            intent.setPackage(string2);
            return intent;
        }
        if (string2 != null) {
            intent.setClassName(string2, string);
            return intent;
        }
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        intent.setClassName(abstractC05910Op, string);
        return intent;
    }

    public static final C15940ni A04(String str, Throwable th) {
        C12060fs.A0P(str, 0);
        return new C15940ni(th != null ? new C20370wX(str, th) : new RuntimeException(str));
    }

    public static final void A05(Promise promise, Object obj) throws Throwable {
        if (!(obj instanceof C15940ni)) {
            AbstractC15950nj.A00(obj);
            promise.resolve(obj);
        } else {
            Throwable thA00 = C16830pT.A00(obj);
            if (thA00 != null) {
                promise.reject(thA00);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0139  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0152  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x0164  */
    @Override // X.AbstractC20120w8
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void sendBroadcast(java.lang.String r19, java.lang.String r20, com.facebook.react.bridge.ReadableMap r21, com.facebook.react.bridge.Promise r22) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 384
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.androidlauncher.AndroidLauncherModule.sendBroadcast(java.lang.String, java.lang.String, com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC20120w8
    public final void startActivity(String str, String str2, ReadableMap readableMap, Promise promise) {
        C12060fs.A0W(str, str2, readableMap);
        C12060fs.A0P(promise, 3);
        startActivityV2(str, str2, readableMap, null, promise);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x0148  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0161  */
    @Override // X.AbstractC20120w8
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void startActivityV2(java.lang.String r20, java.lang.String r21, com.facebook.react.bridge.ReadableMap r22, com.facebook.react.bridge.ReadableMap r23, com.facebook.react.bridge.Promise r24) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 371
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.androidlauncher.AndroidLauncherModule.startActivityV2(java.lang.String, java.lang.String, com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC20120w8
    public final void startDefaultActivity(String str, String str2, ReadableMap readableMap, Promise promise) {
        C12060fs.A0W(str, str2, readableMap);
        C12060fs.A0P(promise, 3);
        startDefaultActivityV2(str, str2, readableMap, null, promise);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x0169  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0182  */
    @Override // X.AbstractC20120w8
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void startDefaultActivityV2(java.lang.String r20, java.lang.String r21, com.facebook.react.bridge.ReadableMap r22, com.facebook.react.bridge.ReadableMap r23, com.facebook.react.bridge.Promise r24) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 406
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.androidlauncher.AndroidLauncherModule.startDefaultActivityV2(java.lang.String, java.lang.String, com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.Promise):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public /* synthetic */ AndroidLauncherModule(AbstractC05910Op abstractC05910Op, InterfaceC11790fN interfaceC11790fN, int i, AnonymousClass035 anonymousClass035) {
        if ((i & 2) != 0) {
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            interfaceC11790fN = AbstractC11960fg.A01(ExecutorC32081gG.A01);
        }
        this(abstractC05910Op, interfaceC11790fN);
    }
}

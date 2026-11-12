package X;

import android.os.BadParcelableException;
import android.os.Bundle;
import android.view.LayoutInflater;
import androidx.fragment.app.FragmentActivity;
import androidx.fragment.app.FragmentState;

/* renamed from: X.2KT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2KT {
    public final C2KR A02;
    public final C46302Kf A03;
    public final C2Ka A04;
    public boolean A01 = false;
    public int A00 = -1;

    public C2KT(Bundle bundle, C46302Kf c46302Kf, C2I2 c2i2, C2Ka c2Ka, ClassLoader classLoader) throws ClassNotFoundException {
        this.A03 = c46302Kf;
        this.A04 = c2Ka;
        FragmentState fragmentState = (FragmentState) bundle.getParcelable("state");
        C2KR c2krA00 = c2i2.A00(fragmentState.mClassName);
        c2krA00.A0R = fragmentState.mWho;
        c2krA00.A0W = fragmentState.A07;
        c2krA00.A0Z = fragmentState.A09;
        c2krA00.A0e = true;
        c2krA00.A02 = fragmentState.A01;
        c2krA00.A01 = fragmentState.A00;
        c2krA00.A0P = fragmentState.A04;
        c2krA00.A0f = fragmentState.A0B;
        c2krA00.A0d = fragmentState.A0A;
        c2krA00.A0V = fragmentState.A06;
        c2krA00.A0X = fragmentState.A08;
        c2krA00.A0I = EnumC35191ls.values()[fragmentState.A02];
        c2krA00.A0Q = fragmentState.A05;
        c2krA00.A04 = fragmentState.A03;
        c2krA00.A0h = fragmentState.A0C;
        this.A02 = c2krA00;
        c2krA00.A06 = bundle;
        Bundle bundle2 = bundle.getBundle("arguments");
        if (bundle2 != null) {
            bundle2.setClassLoader(classLoader);
        }
        C2KS c2ks = c2krA00.A0G;
        if (c2ks != null && (c2ks.A0J || c2ks.A0K)) {
            throw AnonymousClass000.A0Y("Fragment already added and state has been saved");
        }
        c2krA00.A05 = bundle2;
    }

    public final void A00() {
        C2KR c2kr = this.A02;
        if (c2kr.A0W && c2kr.A0a && !c2kr.A0c) {
            Bundle bundle = c2kr.A06;
            if (bundle != null) {
                bundle.getBundle("savedInstanceState");
            }
            C45822Hz<?> c45822Hz = c2kr.A0E;
            if (c45822Hz == null) {
                throw AnonymousClass000.A0Y("onGetLayoutInflater() cannot be executed until the Fragment is attached to the FragmentManager.");
            }
            FragmentActivity fragmentActivity = c45822Hz.A04;
            LayoutInflater layoutInflaterCloneInContext = fragmentActivity.getLayoutInflater().cloneInContext(fragmentActivity);
            layoutInflaterCloneInContext.setFactory2(c2kr.A0F.A0T);
            c2kr.A09 = layoutInflaterCloneInContext;
            c2kr.A08();
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:272:0x0175, code lost:
    
        continue;
     */
    /* JADX WARN: Removed duplicated region for block: B:151:0x034d  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x043d A[Catch: all -> 0x056a, TryCatch #1 {all -> 0x056a, blocks: (B:5:0x0007, B:6:0x000a, B:8:0x0010, B:9:0x0012, B:76:0x0170, B:77:0x0172, B:55:0x00e1, B:49:0x00c0, B:51:0x00c4, B:53:0x00d0, B:54:0x00e0, B:60:0x0102, B:61:0x0105, B:62:0x011a, B:64:0x0120, B:65:0x012a, B:67:0x0143, B:69:0x0147, B:70:0x014b, B:71:0x0153, B:73:0x0159, B:74:0x015d, B:57:0x00ec, B:59:0x00fa, B:218:0x04f7, B:79:0x0178, B:81:0x017c, B:82:0x0182, B:84:0x0186, B:86:0x01a9, B:87:0x01b4, B:89:0x01ba, B:211:0x0488, B:91:0x01c7, B:92:0x01cd, B:94:0x01d1, B:95:0x01d7, B:97:0x01fc, B:210:0x0484, B:99:0x022b, B:101:0x0232, B:103:0x0237, B:104:0x023c, B:106:0x0240, B:137:0x02b6, B:208:0x047f, B:109:0x0259, B:113:0x0260, B:115:0x0268, B:117:0x0274, B:119:0x0278, B:212:0x049b, B:214:0x04ac, B:122:0x027e, B:124:0x0282, B:125:0x028a, B:127:0x028e, B:129:0x0292, B:130:0x0295, B:132:0x0299, B:134:0x02a5, B:136:0x02b3, B:215:0x04cf, B:216:0x04e1, B:217:0x04ef, B:139:0x02c0, B:140:0x02ff, B:141:0x0300, B:143:0x0305, B:145:0x0321, B:146:0x032c, B:147:0x0343, B:149:0x0348, B:169:0x037c, B:170:0x0385, B:172:0x038b, B:179:0x03a9, B:180:0x03ca, B:182:0x03d0, B:184:0x03d8, B:186:0x03e4, B:187:0x03e9, B:189:0x03ed, B:190:0x03f3, B:178:0x03a2, B:173:0x0390, B:175:0x0396, B:155:0x0352, B:157:0x0360, B:159:0x0364, B:161:0x0368, B:163:0x036c, B:165:0x0372, B:167:0x0376, B:168:0x0378, B:191:0x03f8, B:193:0x0408, B:194:0x0412, B:196:0x0423, B:204:0x043d, B:198:0x0427, B:200:0x0435, B:202:0x0439, B:205:0x0442, B:206:0x0462, B:207:0x047d, B:236:0x0535, B:238:0x0539, B:240:0x053d, B:241:0x054c, B:243:0x0550, B:245:0x0554, B:247:0x0558, B:249:0x055e, B:250:0x0560, B:12:0x0019, B:17:0x002e, B:20:0x003d, B:18:0x0033, B:19:0x0038, B:21:0x0041, B:23:0x0045, B:25:0x0049, B:44:0x009e, B:45:0x00a5, B:26:0x004d, B:28:0x0051, B:30:0x0055, B:31:0x0059, B:33:0x005d, B:34:0x0061, B:36:0x0065, B:38:0x007b, B:39:0x007d, B:41:0x0089, B:46:0x00aa, B:48:0x00b6, B:42:0x0093, B:219:0x0509, B:221:0x050d, B:223:0x0511, B:232:0x052b, B:224:0x0515, B:226:0x0519, B:228:0x051d, B:229:0x0521, B:231:0x0525), top: B:259:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x0120 A[Catch: all -> 0x056a, LOOP:1: B:62:0x011a->B:64:0x0120, LOOP_END, TryCatch #1 {all -> 0x056a, blocks: (B:5:0x0007, B:6:0x000a, B:8:0x0010, B:9:0x0012, B:76:0x0170, B:77:0x0172, B:55:0x00e1, B:49:0x00c0, B:51:0x00c4, B:53:0x00d0, B:54:0x00e0, B:60:0x0102, B:61:0x0105, B:62:0x011a, B:64:0x0120, B:65:0x012a, B:67:0x0143, B:69:0x0147, B:70:0x014b, B:71:0x0153, B:73:0x0159, B:74:0x015d, B:57:0x00ec, B:59:0x00fa, B:218:0x04f7, B:79:0x0178, B:81:0x017c, B:82:0x0182, B:84:0x0186, B:86:0x01a9, B:87:0x01b4, B:89:0x01ba, B:211:0x0488, B:91:0x01c7, B:92:0x01cd, B:94:0x01d1, B:95:0x01d7, B:97:0x01fc, B:210:0x0484, B:99:0x022b, B:101:0x0232, B:103:0x0237, B:104:0x023c, B:106:0x0240, B:137:0x02b6, B:208:0x047f, B:109:0x0259, B:113:0x0260, B:115:0x0268, B:117:0x0274, B:119:0x0278, B:212:0x049b, B:214:0x04ac, B:122:0x027e, B:124:0x0282, B:125:0x028a, B:127:0x028e, B:129:0x0292, B:130:0x0295, B:132:0x0299, B:134:0x02a5, B:136:0x02b3, B:215:0x04cf, B:216:0x04e1, B:217:0x04ef, B:139:0x02c0, B:140:0x02ff, B:141:0x0300, B:143:0x0305, B:145:0x0321, B:146:0x032c, B:147:0x0343, B:149:0x0348, B:169:0x037c, B:170:0x0385, B:172:0x038b, B:179:0x03a9, B:180:0x03ca, B:182:0x03d0, B:184:0x03d8, B:186:0x03e4, B:187:0x03e9, B:189:0x03ed, B:190:0x03f3, B:178:0x03a2, B:173:0x0390, B:175:0x0396, B:155:0x0352, B:157:0x0360, B:159:0x0364, B:161:0x0368, B:163:0x036c, B:165:0x0372, B:167:0x0376, B:168:0x0378, B:191:0x03f8, B:193:0x0408, B:194:0x0412, B:196:0x0423, B:204:0x043d, B:198:0x0427, B:200:0x0435, B:202:0x0439, B:205:0x0442, B:206:0x0462, B:207:0x047d, B:236:0x0535, B:238:0x0539, B:240:0x053d, B:241:0x054c, B:243:0x0550, B:245:0x0554, B:247:0x0558, B:249:0x055e, B:250:0x0560, B:12:0x0019, B:17:0x002e, B:20:0x003d, B:18:0x0033, B:19:0x0038, B:21:0x0041, B:23:0x0045, B:25:0x0049, B:44:0x009e, B:45:0x00a5, B:26:0x004d, B:28:0x0051, B:30:0x0055, B:31:0x0059, B:33:0x005d, B:34:0x0061, B:36:0x0065, B:38:0x007b, B:39:0x007d, B:41:0x0089, B:46:0x00aa, B:48:0x00b6, B:42:0x0093, B:219:0x0509, B:221:0x050d, B:223:0x0511, B:232:0x052b, B:224:0x0515, B:226:0x0519, B:228:0x051d, B:229:0x0521, B:231:0x0525), top: B:259:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:73:0x0159 A[Catch: all -> 0x056a, LOOP:2: B:71:0x0153->B:73:0x0159, LOOP_END, TryCatch #1 {all -> 0x056a, blocks: (B:5:0x0007, B:6:0x000a, B:8:0x0010, B:9:0x0012, B:76:0x0170, B:77:0x0172, B:55:0x00e1, B:49:0x00c0, B:51:0x00c4, B:53:0x00d0, B:54:0x00e0, B:60:0x0102, B:61:0x0105, B:62:0x011a, B:64:0x0120, B:65:0x012a, B:67:0x0143, B:69:0x0147, B:70:0x014b, B:71:0x0153, B:73:0x0159, B:74:0x015d, B:57:0x00ec, B:59:0x00fa, B:218:0x04f7, B:79:0x0178, B:81:0x017c, B:82:0x0182, B:84:0x0186, B:86:0x01a9, B:87:0x01b4, B:89:0x01ba, B:211:0x0488, B:91:0x01c7, B:92:0x01cd, B:94:0x01d1, B:95:0x01d7, B:97:0x01fc, B:210:0x0484, B:99:0x022b, B:101:0x0232, B:103:0x0237, B:104:0x023c, B:106:0x0240, B:137:0x02b6, B:208:0x047f, B:109:0x0259, B:113:0x0260, B:115:0x0268, B:117:0x0274, B:119:0x0278, B:212:0x049b, B:214:0x04ac, B:122:0x027e, B:124:0x0282, B:125:0x028a, B:127:0x028e, B:129:0x0292, B:130:0x0295, B:132:0x0299, B:134:0x02a5, B:136:0x02b3, B:215:0x04cf, B:216:0x04e1, B:217:0x04ef, B:139:0x02c0, B:140:0x02ff, B:141:0x0300, B:143:0x0305, B:145:0x0321, B:146:0x032c, B:147:0x0343, B:149:0x0348, B:169:0x037c, B:170:0x0385, B:172:0x038b, B:179:0x03a9, B:180:0x03ca, B:182:0x03d0, B:184:0x03d8, B:186:0x03e4, B:187:0x03e9, B:189:0x03ed, B:190:0x03f3, B:178:0x03a2, B:173:0x0390, B:175:0x0396, B:155:0x0352, B:157:0x0360, B:159:0x0364, B:161:0x0368, B:163:0x036c, B:165:0x0372, B:167:0x0376, B:168:0x0378, B:191:0x03f8, B:193:0x0408, B:194:0x0412, B:196:0x0423, B:204:0x043d, B:198:0x0427, B:200:0x0435, B:202:0x0439, B:205:0x0442, B:206:0x0462, B:207:0x047d, B:236:0x0535, B:238:0x0539, B:240:0x053d, B:241:0x054c, B:243:0x0550, B:245:0x0554, B:247:0x0558, B:249:0x055e, B:250:0x0560, B:12:0x0019, B:17:0x002e, B:20:0x003d, B:18:0x0033, B:19:0x0038, B:21:0x0041, B:23:0x0045, B:25:0x0049, B:44:0x009e, B:45:0x00a5, B:26:0x004d, B:28:0x0051, B:30:0x0055, B:31:0x0059, B:33:0x005d, B:34:0x0061, B:36:0x0065, B:38:0x007b, B:39:0x007d, B:41:0x0089, B:46:0x00aa, B:48:0x00b6, B:42:0x0093, B:219:0x0509, B:221:0x050d, B:223:0x0511, B:232:0x052b, B:224:0x0515, B:226:0x0519, B:228:0x051d, B:229:0x0521, B:231:0x0525), top: B:259:0x0007 }] */
    /* JADX WARN: Type inference failed for: r0v64, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01() {
        /*
            Method dump skipped, instructions count: 1432
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2KT.A01():void");
    }

    public final void A02(ClassLoader classLoader) {
        C2KR c2kr = this.A02;
        Bundle bundle = c2kr.A06;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
            if (c2kr.A06.getBundle("savedInstanceState") == null) {
                c2kr.A06.putBundle("savedInstanceState", AnonymousClass000.A0J());
            }
            try {
                c2kr.A08 = c2kr.A06.getSparseParcelableArray("viewState");
                c2kr.A07 = c2kr.A06.getBundle("viewRegistryState");
                FragmentState fragmentState = (FragmentState) c2kr.A06.getParcelable("state");
                if (fragmentState != null) {
                    c2kr.A0Q = fragmentState.A05;
                    c2kr.A04 = fragmentState.A03;
                    c2kr.A0h = fragmentState.A0C;
                }
                if (c2kr.A0h) {
                    return;
                }
                c2kr.A0U = true;
            } catch (BadParcelableException e) {
                throw new IllegalStateException(AnonymousClass003.A0c("Failed to restore view hierarchy state for fragment ", c2kr), e);
            }
        }
    }

    public C2KT(C2KR c2kr, C46302Kf c46302Kf, C2Ka c2Ka) {
        this.A03 = c46302Kf;
        this.A04 = c2Ka;
        this.A02 = c2kr;
    }

    public C2KT(Bundle bundle, C2KR c2kr, C46302Kf c46302Kf, C2Ka c2Ka) {
        String str;
        this.A03 = c46302Kf;
        this.A04 = c2Ka;
        this.A02 = c2kr;
        c2kr.A08 = null;
        c2kr.A07 = null;
        c2kr.A00 = 0;
        c2kr.A0a = false;
        c2kr.A0S = false;
        C2KR c2kr2 = c2kr.A0D;
        if (c2kr2 != null) {
            str = c2kr2.A0R;
        } else {
            str = null;
        }
        c2kr.A0Q = str;
        c2kr.A0D = null;
        c2kr.A06 = bundle;
        c2kr.A05 = bundle.getBundle("arguments");
    }
}

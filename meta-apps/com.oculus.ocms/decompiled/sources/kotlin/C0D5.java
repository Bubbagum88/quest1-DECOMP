package kotlin;

import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import androidx.fragment.app.FragmentState;

/* renamed from: X.0D5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0D5 {

    @NonNull
    public final Fragment A02;
    public final C00740Cn A03;
    public final C0D7 A04;
    public boolean A01 = false;
    public int A00 = -1;

    public final void A00() {
        Fragment fragment = this.A02;
        if (fragment.A0V && fragment.A0Y && !fragment.A0a) {
            if (AbstractC02780Vg.A0F(3)) {
                Log.d("FragmentManager", AnonymousClass000.A0P("moveto CREATE_VIEW: ", fragment));
            }
            AbstractC02860Vr<?> abstractC02860Vr = fragment.A0F;
            if (abstractC02860Vr == null) {
                throw AnonymousClass000.A0H("onGetLayoutInflater() cannot be executed until the Fragment is attached to the FragmentManager.");
            }
            FragmentActivity fragmentActivity = ((C0G0) abstractC02860Vr).A00;
            LayoutInflater layoutInflaterCloneInContext = fragmentActivity.getLayoutInflater().cloneInContext(fragmentActivity);
            layoutInflaterCloneInContext.setFactory2(fragment.A0G.A0Q);
            fragment.A0A = layoutInflaterCloneInContext;
            fragment.A05();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:134:0x0368 A[Catch: NullPointerException -> 0x065b, all -> 0x068e, TryCatch #0 {NullPointerException -> 0x065b, blocks: (B:9:0x0024, B:10:0x0026, B:12:0x002a, B:13:0x002c, B:16:0x0032, B:17:0x0034, B:105:0x028e, B:21:0x003e, B:23:0x0045, B:25:0x004c, B:26:0x0055, B:28:0x0059, B:107:0x0295, B:108:0x029a, B:31:0x0076, B:35:0x007d, B:37:0x0089, B:248:0x05ba, B:250:0x05be, B:251:0x05ce, B:252:0x05cf, B:254:0x05de, B:255:0x05ff, B:256:0x0600, B:257:0x0610, B:258:0x0611, B:259:0x0617, B:40:0x008f, B:42:0x0096, B:43:0x009f, B:44:0x00d0, B:46:0x00d7, B:47:0x00e0, B:48:0x0107, B:50:0x010e, B:51:0x0117, B:53:0x0128, B:54:0x0131, B:55:0x0146, B:57:0x014d, B:58:0x0156, B:60:0x015a, B:62:0x017f, B:64:0x0187, B:65:0x0194, B:67:0x019a, B:68:0x01a0, B:70:0x01a6, B:260:0x0618, B:261:0x0629, B:121:0x0331, B:123:0x0335, B:125:0x033d, B:126:0x034a, B:71:0x01b4, B:73:0x01bb, B:74:0x01c4, B:76:0x01cf, B:78:0x01dd, B:79:0x01e5, B:80:0x01e8, B:82:0x0203, B:83:0x020c, B:90:0x0235, B:92:0x024e, B:93:0x0252, B:94:0x025a, B:96:0x0260, B:97:0x0264, B:262:0x062a, B:263:0x0641, B:84:0x020d, B:86:0x0211, B:88:0x021d, B:89:0x0234, B:98:0x0271, B:99:0x0273, B:102:0x027a, B:104:0x0281, B:106:0x0292, B:109:0x029e, B:111:0x02a5, B:112:0x02ae, B:113:0x02c9, B:115:0x02d0, B:116:0x02d9, B:117:0x02f9, B:119:0x0300, B:120:0x0309, B:127:0x034e, B:129:0x0355, B:130:0x035e, B:132:0x0363, B:150:0x039b, B:152:0x03a1, B:167:0x03f5, B:168:0x0418, B:170:0x041e, B:172:0x0426, B:174:0x0432, B:175:0x0438, B:177:0x043c, B:179:0x0446, B:180:0x0448, B:181:0x044a, B:158:0x03ba, B:160:0x03c4, B:161:0x03cd, B:163:0x03d9, B:164:0x03e1, B:166:0x03ed, B:153:0x03a8, B:155:0x03ae, B:134:0x0368, B:136:0x0377, B:138:0x037b, B:140:0x037f, B:142:0x0383, B:144:0x038d, B:146:0x0391, B:148:0x0395, B:149:0x0397, B:183:0x0451, B:185:0x0458, B:186:0x0461, B:188:0x0471, B:189:0x047b, B:191:0x048c, B:199:0x04a6, B:201:0x04ac, B:202:0x04b5, B:193:0x0490, B:195:0x049e, B:197:0x04a2, B:264:0x0642, B:266:0x0646, B:268:0x064a, B:270:0x064e, B:272:0x0654, B:273:0x0656, B:203:0x04f0, B:204:0x04fc, B:205:0x04ff, B:206:0x0503, B:208:0x0507, B:210:0x050b, B:225:0x054d, B:226:0x0554, B:211:0x050f, B:213:0x0513, B:214:0x0517, B:216:0x051b, B:218:0x0529, B:219:0x052b, B:221:0x0537, B:222:0x0541, B:230:0x0568, B:232:0x0574, B:233:0x057e, B:223:0x0542, B:234:0x057f, B:236:0x0587, B:238:0x058b, B:247:0x05b5, B:239:0x058f, B:241:0x0593, B:243:0x0597, B:244:0x059b, B:246:0x05a1, B:227:0x0559, B:228:0x055e, B:229:0x0563), top: B:282:0x0024, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:315:0x0203 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0235 A[Catch: NullPointerException -> 0x065b, all -> 0x068e, TryCatch #0 {NullPointerException -> 0x065b, blocks: (B:9:0x0024, B:10:0x0026, B:12:0x002a, B:13:0x002c, B:16:0x0032, B:17:0x0034, B:105:0x028e, B:21:0x003e, B:23:0x0045, B:25:0x004c, B:26:0x0055, B:28:0x0059, B:107:0x0295, B:108:0x029a, B:31:0x0076, B:35:0x007d, B:37:0x0089, B:248:0x05ba, B:250:0x05be, B:251:0x05ce, B:252:0x05cf, B:254:0x05de, B:255:0x05ff, B:256:0x0600, B:257:0x0610, B:258:0x0611, B:259:0x0617, B:40:0x008f, B:42:0x0096, B:43:0x009f, B:44:0x00d0, B:46:0x00d7, B:47:0x00e0, B:48:0x0107, B:50:0x010e, B:51:0x0117, B:53:0x0128, B:54:0x0131, B:55:0x0146, B:57:0x014d, B:58:0x0156, B:60:0x015a, B:62:0x017f, B:64:0x0187, B:65:0x0194, B:67:0x019a, B:68:0x01a0, B:70:0x01a6, B:260:0x0618, B:261:0x0629, B:121:0x0331, B:123:0x0335, B:125:0x033d, B:126:0x034a, B:71:0x01b4, B:73:0x01bb, B:74:0x01c4, B:76:0x01cf, B:78:0x01dd, B:79:0x01e5, B:80:0x01e8, B:82:0x0203, B:83:0x020c, B:90:0x0235, B:92:0x024e, B:93:0x0252, B:94:0x025a, B:96:0x0260, B:97:0x0264, B:262:0x062a, B:263:0x0641, B:84:0x020d, B:86:0x0211, B:88:0x021d, B:89:0x0234, B:98:0x0271, B:99:0x0273, B:102:0x027a, B:104:0x0281, B:106:0x0292, B:109:0x029e, B:111:0x02a5, B:112:0x02ae, B:113:0x02c9, B:115:0x02d0, B:116:0x02d9, B:117:0x02f9, B:119:0x0300, B:120:0x0309, B:127:0x034e, B:129:0x0355, B:130:0x035e, B:132:0x0363, B:150:0x039b, B:152:0x03a1, B:167:0x03f5, B:168:0x0418, B:170:0x041e, B:172:0x0426, B:174:0x0432, B:175:0x0438, B:177:0x043c, B:179:0x0446, B:180:0x0448, B:181:0x044a, B:158:0x03ba, B:160:0x03c4, B:161:0x03cd, B:163:0x03d9, B:164:0x03e1, B:166:0x03ed, B:153:0x03a8, B:155:0x03ae, B:134:0x0368, B:136:0x0377, B:138:0x037b, B:140:0x037f, B:142:0x0383, B:144:0x038d, B:146:0x0391, B:148:0x0395, B:149:0x0397, B:183:0x0451, B:185:0x0458, B:186:0x0461, B:188:0x0471, B:189:0x047b, B:191:0x048c, B:199:0x04a6, B:201:0x04ac, B:202:0x04b5, B:193:0x0490, B:195:0x049e, B:197:0x04a2, B:264:0x0642, B:266:0x0646, B:268:0x064a, B:270:0x064e, B:272:0x0654, B:273:0x0656, B:203:0x04f0, B:204:0x04fc, B:205:0x04ff, B:206:0x0503, B:208:0x0507, B:210:0x050b, B:225:0x054d, B:226:0x0554, B:211:0x050f, B:213:0x0513, B:214:0x0517, B:216:0x051b, B:218:0x0529, B:219:0x052b, B:221:0x0537, B:222:0x0541, B:230:0x0568, B:232:0x0574, B:233:0x057e, B:223:0x0542, B:234:0x057f, B:236:0x0587, B:238:0x058b, B:247:0x05b5, B:239:0x058f, B:241:0x0593, B:243:0x0597, B:244:0x059b, B:246:0x05a1, B:227:0x0559, B:228:0x055e, B:229:0x0563), top: B:282:0x0024, outer: #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01() {
        /*
            Method dump skipped, instructions count: 1734
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0D5.A01():void");
    }

    public final void A02(@NonNull ClassLoader classLoader) {
        Fragment fragment = this.A02;
        Bundle bundle = fragment.A07;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
            fragment.A09 = fragment.A07.getSparseParcelableArray("android:view_state");
            fragment.A08 = fragment.A07.getBundle("android:view_registry_state");
            String string = fragment.A07.getString("android:target_state");
            fragment.A0P = string;
            if (string != null) {
                fragment.A05 = fragment.A07.getInt("android:target_req_state", 0);
            }
            boolean z = fragment.A07.getBoolean("android:user_visible_hint", true);
            fragment.A0e = z;
            if (z) {
                return;
            }
            fragment.A0T = true;
        }
    }

    public C0D5(@NonNull Fragment fragment, @NonNull C00740Cn c00740Cn, @NonNull FragmentState fragmentState, @NonNull C0D7 c0d7) {
        this.A03 = c00740Cn;
        this.A04 = c0d7;
        this.A02 = fragment;
        fragment.A09 = null;
        fragment.A08 = null;
        fragment.A01 = 0;
        fragment.A0Y = false;
        fragment.A0R = false;
        Fragment fragment2 = fragment.A0E;
        fragment.A0P = fragment2 != null ? fragment2.A0Q : null;
        fragment.A0E = null;
        Bundle bundle = fragmentState.A00;
        fragment.A07 = bundle == null ? AnonymousClass000.A05() : bundle;
    }

    public C0D5(@NonNull C00740Cn c00740Cn, @NonNull C0Vm c0Vm, @NonNull FragmentState fragmentState, @NonNull C0D7 c0d7, @NonNull ClassLoader classLoader) {
        this.A03 = c00740Cn;
        this.A04 = c0d7;
        this.A02 = c0Vm.A00(fragmentState.A05);
        Bundle bundle = fragmentState.A04;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
        }
        Fragment fragment = this.A02;
        AbstractC02780Vg abstractC02780Vg = fragment.A0H;
        if (abstractC02780Vg != null && (abstractC02780Vg.A0J || abstractC02780Vg.A0K)) {
            throw AnonymousClass000.A0H("Fragment already added and state has been saved");
        }
        fragment.A06 = bundle;
        fragment.A0Q = fragmentState.A07;
        fragment.A0V = fragmentState.A09;
        fragment.A0c = true;
        fragment.A03 = fragmentState.A02;
        fragment.A02 = fragmentState.A01;
        fragment.A0O = fragmentState.A06;
        fragment.A0d = fragmentState.A0C;
        fragment.A0b = fragmentState.A0B;
        fragment.A0U = fragmentState.A08;
        fragment.A0W = fragmentState.A0A;
        fragment.A0J = EnumC00990Dv.values()[fragmentState.A03];
        Bundle bundle2 = fragmentState.A00;
        this.A02.A07 = bundle2 == null ? AnonymousClass000.A05() : bundle2;
        if (AbstractC02780Vg.A0E()) {
            Log.v("FragmentManager", AnonymousClass000.A0O(this.A02, AnonymousClass000.A0Y("Instantiated fragment ")));
        }
    }

    public C0D5(@NonNull Fragment fragment, @NonNull C00740Cn c00740Cn, @NonNull C0D7 c0d7) {
        this.A03 = c00740Cn;
        this.A04 = c0d7;
        this.A02 = fragment;
    }
}

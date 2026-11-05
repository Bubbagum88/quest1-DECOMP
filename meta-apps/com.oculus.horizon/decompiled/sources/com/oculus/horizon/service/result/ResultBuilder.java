package com.oculus.horizon.service.result;

import android.os.Bundle;
import com.oculus.horizon.service.CallerUtils;
import com.oculus.horizon.service.OVRService;
import com.oculus.platform.util.Util;
import com.oculus.time.Clock;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0To;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public abstract class ResultBuilder implements C0To {
    public C0Tp _UL_mInjectionContext;
    public InterfaceC04230eN<CallerUtils> mCallerUtils;
    public InterfaceC04230eN<Clock> mClock;

    @Nullable
    public Bundle mErrorBundle = null;
    public final OVRService mService;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:140:0x040d A[Catch: Exception -> 0x07e6, TryCatch #7 {Exception -> 0x07e6, blocks: (B:7:0x0027, B:9:0x002f, B:10:0x0033, B:12:0x0044, B:14:0x0056, B:15:0x006c, B:17:0x007e, B:19:0x0090, B:21:0x0098, B:22:0x009b, B:24:0x00ac, B:25:0x00ae, B:40:0x017c, B:41:0x018e, B:45:0x01a0, B:44:0x019c, B:26:0x00b3, B:27:0x00b6, B:39:0x017a, B:28:0x00ba, B:30:0x00be, B:31:0x010c, B:33:0x011f, B:235:0x070b, B:234:0x0702, B:34:0x012a, B:36:0x0151, B:38:0x015d, B:50:0x01bf, B:47:0x01a8, B:49:0x01b4, B:51:0x01c8, B:52:0x01d7, B:54:0x01db, B:56:0x01e5, B:58:0x01fd, B:62:0x020b, B:63:0x020e, B:65:0x0221, B:66:0x022a, B:68:0x0234, B:69:0x023a, B:71:0x0240, B:72:0x024a, B:74:0x0252, B:76:0x0260, B:81:0x027d, B:78:0x026d, B:80:0x0276, B:82:0x0283, B:83:0x028f, B:85:0x0293, B:87:0x02a7, B:89:0x02af, B:91:0x02c7, B:93:0x02e5, B:94:0x02ee, B:95:0x02f7, B:96:0x0300, B:98:0x0306, B:100:0x0324, B:101:0x032e, B:103:0x0352, B:105:0x0359, B:107:0x0363, B:108:0x0367, B:110:0x036c, B:112:0x0370, B:114:0x037e, B:115:0x0392, B:117:0x03ad, B:118:0x03b3, B:120:0x03d1, B:122:0x03db, B:124:0x03e2, B:126:0x03eb, B:131:0x03f9, B:135:0x0402, B:152:0x04ad, B:144:0x0479, B:146:0x0488, B:147:0x048f, B:150:0x049d, B:151:0x04a6, B:155:0x04c6, B:154:0x04c0, B:140:0x040d, B:142:0x041a, B:143:0x0421, B:157:0x04d0, B:159:0x04d6, B:160:0x04e6, B:161:0x04ef, B:162:0x04f8, B:164:0x04fc, B:165:0x04fe, B:167:0x050b, B:170:0x0519, B:169:0x0513, B:172:0x0522, B:173:0x052e, B:175:0x0532, B:176:0x0534, B:178:0x0543, B:181:0x0551, B:180:0x054b, B:183:0x055a, B:184:0x0566, B:186:0x056a, B:188:0x057b, B:189:0x058c, B:191:0x05ae, B:192:0x05b1, B:194:0x05bd, B:195:0x05c9, B:197:0x05cd, B:198:0x05cf, B:200:0x05df, B:203:0x05ed, B:202:0x05e7, B:205:0x05f6, B:206:0x0602, B:208:0x0606, B:210:0x061b, B:211:0x062c, B:213:0x0642, B:215:0x0654, B:238:0x071d, B:239:0x072b, B:237:0x071a, B:231:0x06f6, B:232:0x06fa, B:236:0x070c, B:240:0x0740, B:242:0x0744, B:243:0x0746, B:245:0x076d, B:246:0x0782, B:248:0x0799, B:249:0x07a6, B:250:0x07a8, B:252:0x07c5, B:255:0x07d3, B:254:0x07cd, B:257:0x07db, B:216:0x065f, B:218:0x0692, B:219:0x069b, B:221:0x06a1, B:223:0x06a7, B:225:0x06b2, B:226:0x06d2, B:224:0x06ae, B:106:0x035d), top: B:277:0x0027, inners: #2, #10, #11, #14, #15, #16, #17, #20, #21, #22, #23, #24, #25, #26, #27, #26, #25, #24, #23, #22 }] */
    /* JADX WARN: Removed duplicated region for block: B:262:0x07ff  */
    /* JADX WARN: Removed duplicated region for block: B:268:0x0821  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x0208  */
    /* JADX WARN: Type inference failed for: r4v34, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r4v37, types: [android.os.Bundle] */
    /* JADX WARN: Type inference failed for: r4v38, types: [android.os.Bundle] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.os.Bundle A00(android.os.Bundle r30) throws org.json.JSONException, android.os.RemoteException {
        /*
            Method dump skipped, instructions count: 2116
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.service.result.ResultBuilder.A00(android.os.Bundle):android.os.Bundle");
    }

    public ResultBuilder(OVRService oVRService) {
        this.mCallerUtils = C08530qc.A0H(oVRService.getApplicationContext(), AnonymousClass123.A09);
        this.mClock = C08530qc.A0H(oVRService.getApplicationContext(), AnonymousClass123.A2A);
        this.mService = oVRService;
    }

    private final Bundle A01(Throwable th, String str, int i) {
        C0Qr.A07(getClass(), "ResultBuilder error has been set to: %s", th, AnonymousClass000.A1a(str));
        Bundle bundleMakeErrorResult = Util.makeErrorResult(th, str, i);
        this.mErrorBundle = bundleMakeErrorResult;
        return bundleMakeErrorResult;
    }
}

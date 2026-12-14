package kotlin;

import android.os.Bundle;
import android.view.LayoutInflater;
import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import androidx.fragment.app.FragmentState;

/* renamed from: X.0De, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01380De {

    @NonNull
    public final Fragment A02;
    public final C0DM A03;
    public final C0Dg A04;
    public boolean A01 = false;
    public int A00 = -1;

    public final void A00() {
        String str;
        Fragment fragment = this.A02;
        if (fragment.A0X && fragment.A0b && !fragment.A0e) {
            C0vZ<?> c0vZ = fragment.A0F;
            if (c0vZ != null) {
                FragmentActivity fragmentActivity = ((C0Oh) c0vZ).A00;
                LayoutInflater cloneInContext = fragmentActivity.getLayoutInflater().cloneInContext(fragmentActivity);
                cloneInContext.setFactory2(fragment.A0G.A0Q);
                fragment.A0A = cloneInContext;
                fragment.A0G.A0M();
                fragment.A0e = true;
                C0Od c0Od = new C0Od(fragment, fragment.getViewModelStore());
                fragment.A0I = c0Od;
                if (c0Od.A00 == null) {
                    fragment.A0I = null;
                    return;
                }
                str = "Called getViewLifecycleOwner() but onCreateView() returned null";
            } else {
                str = "onGetLayoutInflater() cannot be executed until the Fragment is attached to the FragmentManager.";
            }
            throw AnonymousClass001.A0N(str);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x0348 A[Catch: NullPointerException -> 0x05d1, all -> 0x0604, TryCatch #2 {NullPointerException -> 0x05d1, blocks: (B:5:0x000c, B:6:0x000e, B:8:0x0012, B:9:0x0014, B:150:0x001a, B:151:0x001c, B:153:0x0020, B:156:0x0040, B:159:0x0047, B:161:0x004b, B:164:0x0080, B:168:0x0098, B:169:0x009e, B:166:0x009f, B:147:0x0237, B:170:0x0067, B:174:0x006e, B:176:0x007a, B:181:0x04eb, B:182:0x04fc, B:183:0x051d, B:187:0x051e, B:188:0x052e, B:190:0x052f, B:191:0x0535, B:21:0x023e, B:198:0x00aa, B:200:0x00b5, B:202:0x00c3, B:203:0x00cb, B:204:0x00ce, B:219:0x00e9, B:220:0x00f2, B:206:0x011b, B:208:0x0139, B:209:0x0141, B:211:0x0147, B:213:0x014b, B:216:0x0536, B:263:0x05b7, B:222:0x0546, B:223:0x055d, B:224:0x00f3, B:226:0x00f7, B:229:0x0103, B:230:0x011a, B:232:0x0158, B:241:0x015c, B:243:0x0181, B:245:0x0189, B:246:0x0196, B:248:0x019c, B:249:0x01a2, B:251:0x01a8, B:254:0x055e, B:235:0x01b6, B:237:0x01ba, B:239:0x01c2, B:129:0x03f5, B:257:0x01d1, B:259:0x01e7, B:262:0x05a6, B:265:0x01fd, B:13:0x022e, B:14:0x0230, B:146:0x0235, B:26:0x0242, B:28:0x0251, B:30:0x0257, B:31:0x0261, B:33:0x0272, B:36:0x028c, B:38:0x0276, B:40:0x0284, B:42:0x0288, B:49:0x0570, B:53:0x02c9, B:55:0x02ce, B:58:0x0306, B:60:0x030c, B:63:0x0350, B:65:0x0369, B:66:0x0378, B:68:0x037e, B:71:0x0386, B:74:0x0392, B:80:0x0398, B:82:0x039c, B:84:0x03a6, B:85:0x03a8, B:87:0x03aa, B:89:0x03ae, B:90:0x03b3, B:93:0x0582, B:95:0x0325, B:97:0x0335, B:98:0x033c, B:100:0x0348, B:101:0x0313, B:103:0x0319, B:104:0x02d3, B:106:0x02e2, B:108:0x02e6, B:111:0x02ea, B:113:0x02ee, B:115:0x02f8, B:117:0x02fc, B:119:0x0300, B:120:0x0302, B:126:0x03bf, B:132:0x03db, B:133:0x03e1, B:128:0x03e2, B:135:0x03f9, B:137:0x0417, B:140:0x0594, B:143:0x041e, B:271:0x05b8, B:273:0x05bc, B:275:0x05c0, B:277:0x05c4, B:279:0x05ca, B:280:0x05cc, B:283:0x0439, B:284:0x0445, B:285:0x0448, B:286:0x044c, B:288:0x0450, B:290:0x0454, B:292:0x04ad, B:293:0x04b4, B:294:0x0458, B:296:0x045c, B:297:0x0460, B:299:0x0464, B:301:0x0472, B:302:0x0474, B:310:0x0480, B:311:0x048a, B:304:0x048b, B:307:0x0497, B:312:0x04a2, B:313:0x04c8, B:315:0x04d0, B:317:0x04d4, B:318:0x04e6, B:319:0x04d8, B:321:0x04dc, B:323:0x04e0, B:324:0x04b9, B:325:0x04be, B:326:0x04c3), top: B:4:0x000c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:101:0x0313 A[Catch: NullPointerException -> 0x05d1, all -> 0x0604, TryCatch #2 {NullPointerException -> 0x05d1, blocks: (B:5:0x000c, B:6:0x000e, B:8:0x0012, B:9:0x0014, B:150:0x001a, B:151:0x001c, B:153:0x0020, B:156:0x0040, B:159:0x0047, B:161:0x004b, B:164:0x0080, B:168:0x0098, B:169:0x009e, B:166:0x009f, B:147:0x0237, B:170:0x0067, B:174:0x006e, B:176:0x007a, B:181:0x04eb, B:182:0x04fc, B:183:0x051d, B:187:0x051e, B:188:0x052e, B:190:0x052f, B:191:0x0535, B:21:0x023e, B:198:0x00aa, B:200:0x00b5, B:202:0x00c3, B:203:0x00cb, B:204:0x00ce, B:219:0x00e9, B:220:0x00f2, B:206:0x011b, B:208:0x0139, B:209:0x0141, B:211:0x0147, B:213:0x014b, B:216:0x0536, B:263:0x05b7, B:222:0x0546, B:223:0x055d, B:224:0x00f3, B:226:0x00f7, B:229:0x0103, B:230:0x011a, B:232:0x0158, B:241:0x015c, B:243:0x0181, B:245:0x0189, B:246:0x0196, B:248:0x019c, B:249:0x01a2, B:251:0x01a8, B:254:0x055e, B:235:0x01b6, B:237:0x01ba, B:239:0x01c2, B:129:0x03f5, B:257:0x01d1, B:259:0x01e7, B:262:0x05a6, B:265:0x01fd, B:13:0x022e, B:14:0x0230, B:146:0x0235, B:26:0x0242, B:28:0x0251, B:30:0x0257, B:31:0x0261, B:33:0x0272, B:36:0x028c, B:38:0x0276, B:40:0x0284, B:42:0x0288, B:49:0x0570, B:53:0x02c9, B:55:0x02ce, B:58:0x0306, B:60:0x030c, B:63:0x0350, B:65:0x0369, B:66:0x0378, B:68:0x037e, B:71:0x0386, B:74:0x0392, B:80:0x0398, B:82:0x039c, B:84:0x03a6, B:85:0x03a8, B:87:0x03aa, B:89:0x03ae, B:90:0x03b3, B:93:0x0582, B:95:0x0325, B:97:0x0335, B:98:0x033c, B:100:0x0348, B:101:0x0313, B:103:0x0319, B:104:0x02d3, B:106:0x02e2, B:108:0x02e6, B:111:0x02ea, B:113:0x02ee, B:115:0x02f8, B:117:0x02fc, B:119:0x0300, B:120:0x0302, B:126:0x03bf, B:132:0x03db, B:133:0x03e1, B:128:0x03e2, B:135:0x03f9, B:137:0x0417, B:140:0x0594, B:143:0x041e, B:271:0x05b8, B:273:0x05bc, B:275:0x05c0, B:277:0x05c4, B:279:0x05ca, B:280:0x05cc, B:283:0x0439, B:284:0x0445, B:285:0x0448, B:286:0x044c, B:288:0x0450, B:290:0x0454, B:292:0x04ad, B:293:0x04b4, B:294:0x0458, B:296:0x045c, B:297:0x0460, B:299:0x0464, B:301:0x0472, B:302:0x0474, B:310:0x0480, B:311:0x048a, B:304:0x048b, B:307:0x0497, B:312:0x04a2, B:313:0x04c8, B:315:0x04d0, B:317:0x04d4, B:318:0x04e6, B:319:0x04d8, B:321:0x04dc, B:323:0x04e0, B:324:0x04b9, B:325:0x04be, B:326:0x04c3), top: B:4:0x000c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:206:0x011b A[Catch: NullPointerException -> 0x05d1, all -> 0x0604, TryCatch #2 {NullPointerException -> 0x05d1, blocks: (B:5:0x000c, B:6:0x000e, B:8:0x0012, B:9:0x0014, B:150:0x001a, B:151:0x001c, B:153:0x0020, B:156:0x0040, B:159:0x0047, B:161:0x004b, B:164:0x0080, B:168:0x0098, B:169:0x009e, B:166:0x009f, B:147:0x0237, B:170:0x0067, B:174:0x006e, B:176:0x007a, B:181:0x04eb, B:182:0x04fc, B:183:0x051d, B:187:0x051e, B:188:0x052e, B:190:0x052f, B:191:0x0535, B:21:0x023e, B:198:0x00aa, B:200:0x00b5, B:202:0x00c3, B:203:0x00cb, B:204:0x00ce, B:219:0x00e9, B:220:0x00f2, B:206:0x011b, B:208:0x0139, B:209:0x0141, B:211:0x0147, B:213:0x014b, B:216:0x0536, B:263:0x05b7, B:222:0x0546, B:223:0x055d, B:224:0x00f3, B:226:0x00f7, B:229:0x0103, B:230:0x011a, B:232:0x0158, B:241:0x015c, B:243:0x0181, B:245:0x0189, B:246:0x0196, B:248:0x019c, B:249:0x01a2, B:251:0x01a8, B:254:0x055e, B:235:0x01b6, B:237:0x01ba, B:239:0x01c2, B:129:0x03f5, B:257:0x01d1, B:259:0x01e7, B:262:0x05a6, B:265:0x01fd, B:13:0x022e, B:14:0x0230, B:146:0x0235, B:26:0x0242, B:28:0x0251, B:30:0x0257, B:31:0x0261, B:33:0x0272, B:36:0x028c, B:38:0x0276, B:40:0x0284, B:42:0x0288, B:49:0x0570, B:53:0x02c9, B:55:0x02ce, B:58:0x0306, B:60:0x030c, B:63:0x0350, B:65:0x0369, B:66:0x0378, B:68:0x037e, B:71:0x0386, B:74:0x0392, B:80:0x0398, B:82:0x039c, B:84:0x03a6, B:85:0x03a8, B:87:0x03aa, B:89:0x03ae, B:90:0x03b3, B:93:0x0582, B:95:0x0325, B:97:0x0335, B:98:0x033c, B:100:0x0348, B:101:0x0313, B:103:0x0319, B:104:0x02d3, B:106:0x02e2, B:108:0x02e6, B:111:0x02ea, B:113:0x02ee, B:115:0x02f8, B:117:0x02fc, B:119:0x0300, B:120:0x0302, B:126:0x03bf, B:132:0x03db, B:133:0x03e1, B:128:0x03e2, B:135:0x03f9, B:137:0x0417, B:140:0x0594, B:143:0x041e, B:271:0x05b8, B:273:0x05bc, B:275:0x05c0, B:277:0x05c4, B:279:0x05ca, B:280:0x05cc, B:283:0x0439, B:284:0x0445, B:285:0x0448, B:286:0x044c, B:288:0x0450, B:290:0x0454, B:292:0x04ad, B:293:0x04b4, B:294:0x0458, B:296:0x045c, B:297:0x0460, B:299:0x0464, B:301:0x0472, B:302:0x0474, B:310:0x0480, B:311:0x048a, B:304:0x048b, B:307:0x0497, B:312:0x04a2, B:313:0x04c8, B:315:0x04d0, B:317:0x04d4, B:318:0x04e6, B:319:0x04d8, B:321:0x04dc, B:323:0x04e0, B:324:0x04b9, B:325:0x04be, B:326:0x04c3), top: B:4:0x000c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:218:0x00e9 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x030c A[Catch: NullPointerException -> 0x05d1, all -> 0x0604, TryCatch #2 {NullPointerException -> 0x05d1, blocks: (B:5:0x000c, B:6:0x000e, B:8:0x0012, B:9:0x0014, B:150:0x001a, B:151:0x001c, B:153:0x0020, B:156:0x0040, B:159:0x0047, B:161:0x004b, B:164:0x0080, B:168:0x0098, B:169:0x009e, B:166:0x009f, B:147:0x0237, B:170:0x0067, B:174:0x006e, B:176:0x007a, B:181:0x04eb, B:182:0x04fc, B:183:0x051d, B:187:0x051e, B:188:0x052e, B:190:0x052f, B:191:0x0535, B:21:0x023e, B:198:0x00aa, B:200:0x00b5, B:202:0x00c3, B:203:0x00cb, B:204:0x00ce, B:219:0x00e9, B:220:0x00f2, B:206:0x011b, B:208:0x0139, B:209:0x0141, B:211:0x0147, B:213:0x014b, B:216:0x0536, B:263:0x05b7, B:222:0x0546, B:223:0x055d, B:224:0x00f3, B:226:0x00f7, B:229:0x0103, B:230:0x011a, B:232:0x0158, B:241:0x015c, B:243:0x0181, B:245:0x0189, B:246:0x0196, B:248:0x019c, B:249:0x01a2, B:251:0x01a8, B:254:0x055e, B:235:0x01b6, B:237:0x01ba, B:239:0x01c2, B:129:0x03f5, B:257:0x01d1, B:259:0x01e7, B:262:0x05a6, B:265:0x01fd, B:13:0x022e, B:14:0x0230, B:146:0x0235, B:26:0x0242, B:28:0x0251, B:30:0x0257, B:31:0x0261, B:33:0x0272, B:36:0x028c, B:38:0x0276, B:40:0x0284, B:42:0x0288, B:49:0x0570, B:53:0x02c9, B:55:0x02ce, B:58:0x0306, B:60:0x030c, B:63:0x0350, B:65:0x0369, B:66:0x0378, B:68:0x037e, B:71:0x0386, B:74:0x0392, B:80:0x0398, B:82:0x039c, B:84:0x03a6, B:85:0x03a8, B:87:0x03aa, B:89:0x03ae, B:90:0x03b3, B:93:0x0582, B:95:0x0325, B:97:0x0335, B:98:0x033c, B:100:0x0348, B:101:0x0313, B:103:0x0319, B:104:0x02d3, B:106:0x02e2, B:108:0x02e6, B:111:0x02ea, B:113:0x02ee, B:115:0x02f8, B:117:0x02fc, B:119:0x0300, B:120:0x0302, B:126:0x03bf, B:132:0x03db, B:133:0x03e1, B:128:0x03e2, B:135:0x03f9, B:137:0x0417, B:140:0x0594, B:143:0x041e, B:271:0x05b8, B:273:0x05bc, B:275:0x05c0, B:277:0x05c4, B:279:0x05ca, B:280:0x05cc, B:283:0x0439, B:284:0x0445, B:285:0x0448, B:286:0x044c, B:288:0x0450, B:290:0x0454, B:292:0x04ad, B:293:0x04b4, B:294:0x0458, B:296:0x045c, B:297:0x0460, B:299:0x0464, B:301:0x0472, B:302:0x0474, B:310:0x0480, B:311:0x048a, B:304:0x048b, B:307:0x0497, B:312:0x04a2, B:313:0x04c8, B:315:0x04d0, B:317:0x04d4, B:318:0x04e6, B:319:0x04d8, B:321:0x04dc, B:323:0x04e0, B:324:0x04b9, B:325:0x04be, B:326:0x04c3), top: B:4:0x000c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x0369 A[Catch: NullPointerException -> 0x05d1, all -> 0x0604, TryCatch #2 {NullPointerException -> 0x05d1, blocks: (B:5:0x000c, B:6:0x000e, B:8:0x0012, B:9:0x0014, B:150:0x001a, B:151:0x001c, B:153:0x0020, B:156:0x0040, B:159:0x0047, B:161:0x004b, B:164:0x0080, B:168:0x0098, B:169:0x009e, B:166:0x009f, B:147:0x0237, B:170:0x0067, B:174:0x006e, B:176:0x007a, B:181:0x04eb, B:182:0x04fc, B:183:0x051d, B:187:0x051e, B:188:0x052e, B:190:0x052f, B:191:0x0535, B:21:0x023e, B:198:0x00aa, B:200:0x00b5, B:202:0x00c3, B:203:0x00cb, B:204:0x00ce, B:219:0x00e9, B:220:0x00f2, B:206:0x011b, B:208:0x0139, B:209:0x0141, B:211:0x0147, B:213:0x014b, B:216:0x0536, B:263:0x05b7, B:222:0x0546, B:223:0x055d, B:224:0x00f3, B:226:0x00f7, B:229:0x0103, B:230:0x011a, B:232:0x0158, B:241:0x015c, B:243:0x0181, B:245:0x0189, B:246:0x0196, B:248:0x019c, B:249:0x01a2, B:251:0x01a8, B:254:0x055e, B:235:0x01b6, B:237:0x01ba, B:239:0x01c2, B:129:0x03f5, B:257:0x01d1, B:259:0x01e7, B:262:0x05a6, B:265:0x01fd, B:13:0x022e, B:14:0x0230, B:146:0x0235, B:26:0x0242, B:28:0x0251, B:30:0x0257, B:31:0x0261, B:33:0x0272, B:36:0x028c, B:38:0x0276, B:40:0x0284, B:42:0x0288, B:49:0x0570, B:53:0x02c9, B:55:0x02ce, B:58:0x0306, B:60:0x030c, B:63:0x0350, B:65:0x0369, B:66:0x0378, B:68:0x037e, B:71:0x0386, B:74:0x0392, B:80:0x0398, B:82:0x039c, B:84:0x03a6, B:85:0x03a8, B:87:0x03aa, B:89:0x03ae, B:90:0x03b3, B:93:0x0582, B:95:0x0325, B:97:0x0335, B:98:0x033c, B:100:0x0348, B:101:0x0313, B:103:0x0319, B:104:0x02d3, B:106:0x02e2, B:108:0x02e6, B:111:0x02ea, B:113:0x02ee, B:115:0x02f8, B:117:0x02fc, B:119:0x0300, B:120:0x0302, B:126:0x03bf, B:132:0x03db, B:133:0x03e1, B:128:0x03e2, B:135:0x03f9, B:137:0x0417, B:140:0x0594, B:143:0x041e, B:271:0x05b8, B:273:0x05bc, B:275:0x05c0, B:277:0x05c4, B:279:0x05ca, B:280:0x05cc, B:283:0x0439, B:284:0x0445, B:285:0x0448, B:286:0x044c, B:288:0x0450, B:290:0x0454, B:292:0x04ad, B:293:0x04b4, B:294:0x0458, B:296:0x045c, B:297:0x0460, B:299:0x0464, B:301:0x0472, B:302:0x0474, B:310:0x0480, B:311:0x048a, B:304:0x048b, B:307:0x0497, B:312:0x04a2, B:313:0x04c8, B:315:0x04d0, B:317:0x04d4, B:318:0x04e6, B:319:0x04d8, B:321:0x04dc, B:323:0x04e0, B:324:0x04b9, B:325:0x04be, B:326:0x04c3), top: B:4:0x000c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0582 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0335 A[Catch: NullPointerException -> 0x05d1, all -> 0x0604, TryCatch #2 {NullPointerException -> 0x05d1, blocks: (B:5:0x000c, B:6:0x000e, B:8:0x0012, B:9:0x0014, B:150:0x001a, B:151:0x001c, B:153:0x0020, B:156:0x0040, B:159:0x0047, B:161:0x004b, B:164:0x0080, B:168:0x0098, B:169:0x009e, B:166:0x009f, B:147:0x0237, B:170:0x0067, B:174:0x006e, B:176:0x007a, B:181:0x04eb, B:182:0x04fc, B:183:0x051d, B:187:0x051e, B:188:0x052e, B:190:0x052f, B:191:0x0535, B:21:0x023e, B:198:0x00aa, B:200:0x00b5, B:202:0x00c3, B:203:0x00cb, B:204:0x00ce, B:219:0x00e9, B:220:0x00f2, B:206:0x011b, B:208:0x0139, B:209:0x0141, B:211:0x0147, B:213:0x014b, B:216:0x0536, B:263:0x05b7, B:222:0x0546, B:223:0x055d, B:224:0x00f3, B:226:0x00f7, B:229:0x0103, B:230:0x011a, B:232:0x0158, B:241:0x015c, B:243:0x0181, B:245:0x0189, B:246:0x0196, B:248:0x019c, B:249:0x01a2, B:251:0x01a8, B:254:0x055e, B:235:0x01b6, B:237:0x01ba, B:239:0x01c2, B:129:0x03f5, B:257:0x01d1, B:259:0x01e7, B:262:0x05a6, B:265:0x01fd, B:13:0x022e, B:14:0x0230, B:146:0x0235, B:26:0x0242, B:28:0x0251, B:30:0x0257, B:31:0x0261, B:33:0x0272, B:36:0x028c, B:38:0x0276, B:40:0x0284, B:42:0x0288, B:49:0x0570, B:53:0x02c9, B:55:0x02ce, B:58:0x0306, B:60:0x030c, B:63:0x0350, B:65:0x0369, B:66:0x0378, B:68:0x037e, B:71:0x0386, B:74:0x0392, B:80:0x0398, B:82:0x039c, B:84:0x03a6, B:85:0x03a8, B:87:0x03aa, B:89:0x03ae, B:90:0x03b3, B:93:0x0582, B:95:0x0325, B:97:0x0335, B:98:0x033c, B:100:0x0348, B:101:0x0313, B:103:0x0319, B:104:0x02d3, B:106:0x02e2, B:108:0x02e6, B:111:0x02ea, B:113:0x02ee, B:115:0x02f8, B:117:0x02fc, B:119:0x0300, B:120:0x0302, B:126:0x03bf, B:132:0x03db, B:133:0x03e1, B:128:0x03e2, B:135:0x03f9, B:137:0x0417, B:140:0x0594, B:143:0x041e, B:271:0x05b8, B:273:0x05bc, B:275:0x05c0, B:277:0x05c4, B:279:0x05ca, B:280:0x05cc, B:283:0x0439, B:284:0x0445, B:285:0x0448, B:286:0x044c, B:288:0x0450, B:290:0x0454, B:292:0x04ad, B:293:0x04b4, B:294:0x0458, B:296:0x045c, B:297:0x0460, B:299:0x0464, B:301:0x0472, B:302:0x0474, B:310:0x0480, B:311:0x048a, B:304:0x048b, B:307:0x0497, B:312:0x04a2, B:313:0x04c8, B:315:0x04d0, B:317:0x04d4, B:318:0x04e6, B:319:0x04d8, B:321:0x04dc, B:323:0x04e0, B:324:0x04b9, B:325:0x04be, B:326:0x04c3), top: B:4:0x000c, outer: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01() {
        /*
            Method dump skipped, instructions count: 1598
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01380De.A01():void");
    }

    public final void A02(@NonNull ClassLoader classLoader) {
        boolean z;
        Fragment fragment = this.A02;
        Bundle bundle = fragment.A07;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
            fragment.A09 = fragment.A07.getSparseParcelableArray("android:view_state");
            fragment.A08 = fragment.A07.getBundle("android:view_registry_state");
            String string = fragment.A07.getString("android:target_state");
            fragment.A0R = string;
            if (string != null) {
                fragment.A05 = fragment.A07.getInt("android:target_req_state", 0);
            }
            Boolean bool = fragment.A0P;
            if (bool != null) {
                z = bool.booleanValue();
                fragment.A0j = z;
                fragment.A0P = null;
            } else {
                z = fragment.A07.getBoolean("android:user_visible_hint", true);
                fragment.A0j = z;
            }
            if (z) {
                return;
            }
            fragment.A0V = true;
        }
    }

    public C01380De(@NonNull Fragment fragment, @NonNull C0DM c0dm, @NonNull FragmentState fragmentState, @NonNull C0Dg c0Dg) {
        this.A03 = c0dm;
        this.A04 = c0Dg;
        this.A02 = fragment;
        fragment.A09 = null;
        fragment.A08 = null;
        fragment.A01 = 0;
        fragment.A0b = false;
        fragment.A0T = false;
        Fragment fragment2 = fragment.A0E;
        fragment.A0R = fragment2 != null ? fragment2.A0S : null;
        fragment.A0E = null;
        Bundle bundle = fragmentState.A00;
        fragment.A07 = bundle == null ? AnonymousClass002.A00() : bundle;
    }

    public C01380De(@NonNull Fragment fragment, @NonNull C0DM c0dm, @NonNull C0Dg c0Dg) {
        this.A03 = c0dm;
        this.A04 = c0Dg;
        this.A02 = fragment;
    }

    public C01380De(@NonNull C0DM c0dm, @NonNull C0vU c0vU, @NonNull FragmentState fragmentState, @NonNull C0Dg c0Dg, @NonNull ClassLoader classLoader) {
        this.A03 = c0dm;
        this.A04 = c0Dg;
        Fragment A00 = c0vU.A00(fragmentState.A05);
        this.A02 = A00;
        Bundle bundle = fragmentState.A04;
        if (bundle != null) {
            bundle.setClassLoader(classLoader);
        }
        C0vN c0vN = A00.A0H;
        if (c0vN != null && (c0vN.A0J || c0vN.A0K)) {
            throw AnonymousClass001.A0N("Fragment already added and state has been saved");
        }
        A00.A06 = bundle;
        A00.A0S = fragmentState.A07;
        A00.A0X = fragmentState.A09;
        A00.A0g = true;
        A00.A03 = fragmentState.A02;
        A00.A02 = fragmentState.A01;
        A00.A0Q = fragmentState.A06;
        A00.A0h = fragmentState.A0C;
        A00.A0f = fragmentState.A0B;
        A00.A0W = fragmentState.A08;
        A00.A0Z = fragmentState.A0A;
        A00.A0J = C0EV.values()[fragmentState.A03];
        Bundle bundle2 = fragmentState.A00;
        A00.A07 = bundle2 == null ? AnonymousClass002.A00() : bundle2;
    }
}

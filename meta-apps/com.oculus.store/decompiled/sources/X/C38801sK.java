package X;

import android.content.Context;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.1sK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38801sK {
    public static boolean A00 = true;
    public static int A01;
    public static Context A02;
    public static C1DD A03;
    public static C1DJ A04;
    public static C38871sS A05;
    public static volatile AbstractC15780nO[] A0C;
    public static final ReentrantReadWriteLock A0B = new ReentrantReadWriteLock();
    public static final AtomicInteger A0A = new AtomicInteger(0);
    public static final Set<String> A09 = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final Map<String, Object> A07 = new HashMap();
    public static final Set<String> A08 = Collections.newSetFromMap(new ConcurrentHashMap());
    public static final Map<String, Object> A06 = new HashMap();

    public static boolean A00() {
        if (A0C != null) {
            return true;
        }
        ReentrantReadWriteLock reentrantReadWriteLock = A0B;
        reentrantReadWriteLock.readLock().lock();
        try {
            return A0C != null;
        } finally {
            reentrantReadWriteLock.readLock().unlock();
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Removed duplicated region for block: B:138:0x01e6  */
    /* JADX WARN: Removed duplicated region for block: B:139:0x01e8 A[PHI: r8
  0x01e8: PHI (r8v1 java.lang.String) = (r8v0 java.lang.String), (r8v2 java.lang.String) binds: [B:114:0x01a1, B:138:0x01e6] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:488:0x0801 A[Catch: UnsatisfiedLinkError -> 0x08d0, all -> 0x08df, TRY_LEAVE, TryCatch #2 {UnsatisfiedLinkError -> 0x08d0, blocks: (B:532:0x08c4, B:533:0x08cf, B:223:0x033c, B:225:0x0342, B:488:0x0801, B:531:0x08bc, B:226:0x0348, B:228:0x0350, B:229:0x0356, B:231:0x035e, B:232:0x0364, B:234:0x036c, B:235:0x0372, B:237:0x037a, B:238:0x0380, B:240:0x0388, B:241:0x038e, B:243:0x0396, B:244:0x039c, B:246:0x03a4, B:247:0x03aa, B:249:0x03b2, B:250:0x03b8, B:252:0x03c0, B:253:0x03c6, B:255:0x03ce, B:256:0x03d4, B:258:0x03dc, B:259:0x03e2, B:261:0x03ea, B:262:0x03f0, B:264:0x03f8, B:265:0x03fe, B:267:0x0406, B:268:0x040c, B:270:0x0414, B:271:0x041a, B:273:0x0422, B:274:0x0428, B:276:0x0430, B:277:0x0436, B:279:0x043e, B:280:0x0444, B:282:0x044c, B:283:0x0452, B:285:0x045a, B:286:0x0460, B:288:0x0468, B:289:0x046e, B:291:0x0476, B:292:0x047c, B:294:0x0484, B:295:0x048a, B:297:0x0492, B:298:0x0498, B:300:0x04a0, B:301:0x04a6, B:303:0x04ae, B:304:0x04b4, B:306:0x04bc, B:307:0x04c2, B:309:0x04ca, B:310:0x04d0, B:312:0x04d8, B:313:0x04de, B:315:0x04e6, B:316:0x04ec, B:318:0x04f4, B:319:0x04fa, B:321:0x0502, B:322:0x0508, B:324:0x0510, B:325:0x0516, B:327:0x051e, B:328:0x0524, B:330:0x052c, B:331:0x0532, B:333:0x053a, B:334:0x0540, B:336:0x0548, B:337:0x054e, B:339:0x0556, B:340:0x055c, B:342:0x0564, B:343:0x056a, B:345:0x0572, B:346:0x0578, B:348:0x0580, B:349:0x0586, B:351:0x058e, B:352:0x0594, B:354:0x059c, B:355:0x05a2, B:357:0x05aa, B:358:0x05b0, B:360:0x05b8, B:361:0x05be, B:363:0x05c6, B:364:0x05cc, B:366:0x05d4, B:367:0x05da, B:369:0x05e2, B:370:0x05e8, B:372:0x05f0, B:373:0x05f6, B:375:0x05fe, B:376:0x0604, B:378:0x060c, B:379:0x0612, B:381:0x061a, B:382:0x0620, B:384:0x0628, B:385:0x062e, B:387:0x0636, B:388:0x063c, B:390:0x0644, B:391:0x064a, B:393:0x0652, B:394:0x0658, B:396:0x0660, B:397:0x0666, B:399:0x066e, B:400:0x0674, B:402:0x067c, B:403:0x0682, B:405:0x068a, B:406:0x0690, B:408:0x0698, B:409:0x069e, B:411:0x06a6, B:412:0x06ac, B:414:0x06b4, B:415:0x06ba, B:417:0x06c2, B:418:0x06c8, B:420:0x06d0, B:421:0x06d6, B:423:0x06de, B:424:0x06e4, B:426:0x06ec, B:427:0x06f2, B:429:0x06fa, B:430:0x0700, B:432:0x0708, B:433:0x070e, B:435:0x0716, B:436:0x071c, B:438:0x0724, B:439:0x072a, B:441:0x0732, B:442:0x0738, B:444:0x0740, B:445:0x0746, B:447:0x074e, B:448:0x0754, B:450:0x075c, B:451:0x0762, B:453:0x076a, B:454:0x0770, B:456:0x0778, B:457:0x077e, B:459:0x0786, B:460:0x078b, B:462:0x0793, B:463:0x0798, B:465:0x07a0, B:466:0x07a5, B:468:0x07ad, B:469:0x07b2, B:471:0x07ba, B:472:0x07bf, B:474:0x07c7, B:475:0x07cc, B:477:0x07d4, B:478:0x07d9, B:480:0x07e1, B:481:0x07e6, B:483:0x07ee, B:484:0x07f3, B:486:0x07fb), top: B:620:0x0337, outer: #24 }] */
    /* JADX WARN: Removed duplicated region for block: B:531:0x08bc A[Catch: UnsatisfiedLinkError -> 0x08d0, all -> 0x08df, TRY_ENTER, TryCatch #2 {UnsatisfiedLinkError -> 0x08d0, blocks: (B:532:0x08c4, B:533:0x08cf, B:223:0x033c, B:225:0x0342, B:488:0x0801, B:531:0x08bc, B:226:0x0348, B:228:0x0350, B:229:0x0356, B:231:0x035e, B:232:0x0364, B:234:0x036c, B:235:0x0372, B:237:0x037a, B:238:0x0380, B:240:0x0388, B:241:0x038e, B:243:0x0396, B:244:0x039c, B:246:0x03a4, B:247:0x03aa, B:249:0x03b2, B:250:0x03b8, B:252:0x03c0, B:253:0x03c6, B:255:0x03ce, B:256:0x03d4, B:258:0x03dc, B:259:0x03e2, B:261:0x03ea, B:262:0x03f0, B:264:0x03f8, B:265:0x03fe, B:267:0x0406, B:268:0x040c, B:270:0x0414, B:271:0x041a, B:273:0x0422, B:274:0x0428, B:276:0x0430, B:277:0x0436, B:279:0x043e, B:280:0x0444, B:282:0x044c, B:283:0x0452, B:285:0x045a, B:286:0x0460, B:288:0x0468, B:289:0x046e, B:291:0x0476, B:292:0x047c, B:294:0x0484, B:295:0x048a, B:297:0x0492, B:298:0x0498, B:300:0x04a0, B:301:0x04a6, B:303:0x04ae, B:304:0x04b4, B:306:0x04bc, B:307:0x04c2, B:309:0x04ca, B:310:0x04d0, B:312:0x04d8, B:313:0x04de, B:315:0x04e6, B:316:0x04ec, B:318:0x04f4, B:319:0x04fa, B:321:0x0502, B:322:0x0508, B:324:0x0510, B:325:0x0516, B:327:0x051e, B:328:0x0524, B:330:0x052c, B:331:0x0532, B:333:0x053a, B:334:0x0540, B:336:0x0548, B:337:0x054e, B:339:0x0556, B:340:0x055c, B:342:0x0564, B:343:0x056a, B:345:0x0572, B:346:0x0578, B:348:0x0580, B:349:0x0586, B:351:0x058e, B:352:0x0594, B:354:0x059c, B:355:0x05a2, B:357:0x05aa, B:358:0x05b0, B:360:0x05b8, B:361:0x05be, B:363:0x05c6, B:364:0x05cc, B:366:0x05d4, B:367:0x05da, B:369:0x05e2, B:370:0x05e8, B:372:0x05f0, B:373:0x05f6, B:375:0x05fe, B:376:0x0604, B:378:0x060c, B:379:0x0612, B:381:0x061a, B:382:0x0620, B:384:0x0628, B:385:0x062e, B:387:0x0636, B:388:0x063c, B:390:0x0644, B:391:0x064a, B:393:0x0652, B:394:0x0658, B:396:0x0660, B:397:0x0666, B:399:0x066e, B:400:0x0674, B:402:0x067c, B:403:0x0682, B:405:0x068a, B:406:0x0690, B:408:0x0698, B:409:0x069e, B:411:0x06a6, B:412:0x06ac, B:414:0x06b4, B:415:0x06ba, B:417:0x06c2, B:418:0x06c8, B:420:0x06d0, B:421:0x06d6, B:423:0x06de, B:424:0x06e4, B:426:0x06ec, B:427:0x06f2, B:429:0x06fa, B:430:0x0700, B:432:0x0708, B:433:0x070e, B:435:0x0716, B:436:0x071c, B:438:0x0724, B:439:0x072a, B:441:0x0732, B:442:0x0738, B:444:0x0740, B:445:0x0746, B:447:0x074e, B:448:0x0754, B:450:0x075c, B:451:0x0762, B:453:0x076a, B:454:0x0770, B:456:0x0778, B:457:0x077e, B:459:0x0786, B:460:0x078b, B:462:0x0793, B:463:0x0798, B:465:0x07a0, B:466:0x07a5, B:468:0x07ad, B:469:0x07b2, B:471:0x07ba, B:472:0x07bf, B:474:0x07c7, B:475:0x07cc, B:477:0x07d4, B:478:0x07d9, B:480:0x07e1, B:481:0x07e6, B:483:0x07ee, B:484:0x07f3, B:486:0x07fb), top: B:620:0x0337, outer: #24 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean loadLibrary(java.lang.String r25, int r26) {
        /*
            Method dump skipped, instructions count: 3270
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C38801sK.loadLibrary(java.lang.String, int):boolean");
    }

    public static boolean loadLibraryUnsafe(String str, int i) {
        return loadLibrary(str, i);
    }

    public static boolean loadLibrary(String str) {
        if (A00) {
            return loadLibrary(str, 0);
        }
        return C1YQ.loadLibrary(str);
    }

    public static boolean loadLibraryUnsafe(String str) {
        return loadLibrary(str);
    }
}

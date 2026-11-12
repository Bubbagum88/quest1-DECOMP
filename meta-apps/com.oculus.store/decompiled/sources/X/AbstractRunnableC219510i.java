package X;

import com.google.common.base.Strings;
import com.google.common.base.Throwables;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.io.FileWriteMode;
import com.google.common.util.concurrent.SettableFuture;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.ArrayDeque;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.10i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC219510i implements Runnable {
    public static final String __redex_internal_original_name = "RetryableTask";
    public final AnonymousClass111 A00;
    public final Executor A02;
    public final SettableFuture<V> A01 = new SettableFuture<>();
    public final AtomicInteger A03 = new AtomicInteger(0);

    public AbstractRunnableC219510i(AnonymousClass111 anonymousClass111, Executor executor) {
        this.A00 = anonymousClass111;
        this.A02 = executor;
    }

    public static void A00(File file) throws IOException {
        File parentFile = file.getCanonicalFile().getParentFile();
        if (parentFile != null) {
            parentFile.mkdirs();
            if (!parentFile.isDirectory()) {
                throw AnonymousClass000.A0T(AnonymousClass003.A0c("Unable to create parent directories of ", file));
            }
        }
    }

    public static void A01(File from, File to) throws Throwable {
        if (!(!from.equals(to))) {
            throw AnonymousClass000.A0V(Strings.lenientFormat("Source %s and destination %s must be different", from, to));
        }
        if (from.renameTo(to)) {
            return;
        }
        if (!(!from.equals(to))) {
            throw AnonymousClass000.A0V(Strings.lenientFormat("Source %s and destination %s must be different", from, to));
        }
        RegularImmutableSet<Object> regularImmutableSet = RegularImmutableSet.A05;
        ArrayDeque arrayDeque = new ArrayDeque(4);
        try {
            FileInputStream fileInputStream = new FileInputStream(from);
            arrayDeque.addFirst(fileInputStream);
            FileOutputStream fileOutputStream = new FileOutputStream(to, regularImmutableSet.contains(FileWriteMode.A01));
            arrayDeque.addFirst(fileOutputStream);
            AbstractC09800br.A00(fileInputStream, fileOutputStream);
            AbstractC15810nS.A00(null, arrayDeque);
            if (from.delete()) {
                return;
            }
            if (!to.delete()) {
                throw AnonymousClass000.A0T(AnonymousClass003.A0c("Unable to delete ", to));
            }
            throw AnonymousClass000.A0T(AnonymousClass003.A0c("Unable to delete ", from));
        } catch (Throwable th) {
            try {
                Object obj = Throwables.jla;
                if (th instanceof IOException) {
                    throw th;
                }
                if (!(th instanceof RuntimeException) && !(th instanceof Error)) {
                    throw AnonymousClass000.A0f(th);
                }
                throw th;
            } catch (Throwable th2) {
                AbstractC15810nS.A00(th, arrayDeque);
                throw th2;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:125:0x03e0 A[Catch: all -> 0x08a6, Exception -> 0x08ac, TryCatch #36 {Exception -> 0x08ac, all -> 0x08a6, blocks: (B:48:0x01ce, B:49:0x01d4, B:50:0x01d9, B:52:0x020f, B:54:0x0216, B:55:0x021b, B:70:0x02ab, B:73:0x02b8, B:81:0x02ed, B:84:0x02f5, B:85:0x0302, B:91:0x0348, B:94:0x0352, B:95:0x0359, B:122:0x03d6, B:125:0x03e0, B:126:0x03e6, B:128:0x03f3, B:130:0x0401, B:134:0x0422, B:136:0x043b, B:138:0x0459, B:139:0x045d, B:143:0x0470, B:148:0x0479, B:150:0x047f, B:154:0x048d, B:160:0x0499, B:164:0x04a9, B:170:0x04b5, B:169:0x04b3, B:319:0x07bd, B:320:0x07c7, B:159:0x0497, B:283:0x0718, B:171:0x04be, B:175:0x04cd, B:178:0x04d7, B:179:0x04dd, B:180:0x04f1, B:184:0x0533, B:187:0x053d, B:188:0x0543, B:190:0x055f, B:192:0x056b, B:193:0x056f, B:194:0x057d, B:207:0x05b1, B:209:0x05b8, B:211:0x05c3, B:213:0x05cc, B:215:0x05dc, B:217:0x05e6, B:219:0x05ec, B:220:0x05ef, B:221:0x05f2, B:223:0x060c, B:239:0x064b, B:289:0x0738, B:290:0x0748, B:231:0x0624, B:233:0x0631, B:234:0x0636, B:236:0x063a, B:237:0x0640, B:284:0x0724, B:240:0x065a, B:242:0x0666, B:243:0x066e, B:245:0x068a, B:246:0x0693, B:288:0x0733, B:291:0x0749, B:292:0x0759, B:298:0x0761, B:300:0x0763, B:376:0x08a5, B:297:0x075e, B:301:0x076c, B:302:0x077e, B:303:0x078b, B:316:0x07b2, B:131:0x0411, B:132:0x0417, B:133:0x041b, B:318:0x07b7, B:325:0x07dc, B:322:0x07c9, B:324:0x07d3, B:260:0x06cf, B:263:0x06d6, B:264:0x06db, B:269:0x06e6, B:266:0x06dd, B:375:0x089f, B:99:0x0365, B:103:0x0373, B:104:0x0379, B:106:0x0386, B:108:0x038e, B:109:0x039d, B:111:0x03af, B:113:0x03b5, B:118:0x03cb, B:280:0x070d, B:278:0x0703, B:279:0x0707, B:114:0x03bb, B:282:0x070f, B:86:0x033d, B:347:0x084b, B:348:0x084e, B:345:0x0846, B:359:0x086b, B:361:0x0871, B:371:0x0892, B:374:0x0899, B:350:0x0850, B:352:0x0854, B:353:0x0857, B:354:0x0858, B:356:0x085c, B:357:0x0863), top: B:474:0x01ce }] */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0459 A[Catch: IOException -> 0x07c8, 115 -> 0x07d2, all -> 0x08a6, Exception -> 0x08ac, TryCatch #36 {Exception -> 0x08ac, all -> 0x08a6, blocks: (B:48:0x01ce, B:49:0x01d4, B:50:0x01d9, B:52:0x020f, B:54:0x0216, B:55:0x021b, B:70:0x02ab, B:73:0x02b8, B:81:0x02ed, B:84:0x02f5, B:85:0x0302, B:91:0x0348, B:94:0x0352, B:95:0x0359, B:122:0x03d6, B:125:0x03e0, B:126:0x03e6, B:128:0x03f3, B:130:0x0401, B:134:0x0422, B:136:0x043b, B:138:0x0459, B:139:0x045d, B:143:0x0470, B:148:0x0479, B:150:0x047f, B:154:0x048d, B:160:0x0499, B:164:0x04a9, B:170:0x04b5, B:169:0x04b3, B:319:0x07bd, B:320:0x07c7, B:159:0x0497, B:283:0x0718, B:171:0x04be, B:175:0x04cd, B:178:0x04d7, B:179:0x04dd, B:180:0x04f1, B:184:0x0533, B:187:0x053d, B:188:0x0543, B:190:0x055f, B:192:0x056b, B:193:0x056f, B:194:0x057d, B:207:0x05b1, B:209:0x05b8, B:211:0x05c3, B:213:0x05cc, B:215:0x05dc, B:217:0x05e6, B:219:0x05ec, B:220:0x05ef, B:221:0x05f2, B:223:0x060c, B:239:0x064b, B:289:0x0738, B:290:0x0748, B:231:0x0624, B:233:0x0631, B:234:0x0636, B:236:0x063a, B:237:0x0640, B:284:0x0724, B:240:0x065a, B:242:0x0666, B:243:0x066e, B:245:0x068a, B:246:0x0693, B:288:0x0733, B:291:0x0749, B:292:0x0759, B:298:0x0761, B:300:0x0763, B:376:0x08a5, B:297:0x075e, B:301:0x076c, B:302:0x077e, B:303:0x078b, B:316:0x07b2, B:131:0x0411, B:132:0x0417, B:133:0x041b, B:318:0x07b7, B:325:0x07dc, B:322:0x07c9, B:324:0x07d3, B:260:0x06cf, B:263:0x06d6, B:264:0x06db, B:269:0x06e6, B:266:0x06dd, B:375:0x089f, B:99:0x0365, B:103:0x0373, B:104:0x0379, B:106:0x0386, B:108:0x038e, B:109:0x039d, B:111:0x03af, B:113:0x03b5, B:118:0x03cb, B:280:0x070d, B:278:0x0703, B:279:0x0707, B:114:0x03bb, B:282:0x070f, B:86:0x033d, B:347:0x084b, B:348:0x084e, B:345:0x0846, B:359:0x086b, B:361:0x0871, B:371:0x0892, B:374:0x0899, B:350:0x0850, B:352:0x0854, B:353:0x0857, B:354:0x0858, B:356:0x085c, B:357:0x0863), top: B:474:0x01ce }] */
    /* JADX WARN: Removed duplicated region for block: B:143:0x0470 A[Catch: IOException -> 0x07c8, 115 -> 0x07d2, all -> 0x08a6, Exception -> 0x08ac, TryCatch #36 {Exception -> 0x08ac, all -> 0x08a6, blocks: (B:48:0x01ce, B:49:0x01d4, B:50:0x01d9, B:52:0x020f, B:54:0x0216, B:55:0x021b, B:70:0x02ab, B:73:0x02b8, B:81:0x02ed, B:84:0x02f5, B:85:0x0302, B:91:0x0348, B:94:0x0352, B:95:0x0359, B:122:0x03d6, B:125:0x03e0, B:126:0x03e6, B:128:0x03f3, B:130:0x0401, B:134:0x0422, B:136:0x043b, B:138:0x0459, B:139:0x045d, B:143:0x0470, B:148:0x0479, B:150:0x047f, B:154:0x048d, B:160:0x0499, B:164:0x04a9, B:170:0x04b5, B:169:0x04b3, B:319:0x07bd, B:320:0x07c7, B:159:0x0497, B:283:0x0718, B:171:0x04be, B:175:0x04cd, B:178:0x04d7, B:179:0x04dd, B:180:0x04f1, B:184:0x0533, B:187:0x053d, B:188:0x0543, B:190:0x055f, B:192:0x056b, B:193:0x056f, B:194:0x057d, B:207:0x05b1, B:209:0x05b8, B:211:0x05c3, B:213:0x05cc, B:215:0x05dc, B:217:0x05e6, B:219:0x05ec, B:220:0x05ef, B:221:0x05f2, B:223:0x060c, B:239:0x064b, B:289:0x0738, B:290:0x0748, B:231:0x0624, B:233:0x0631, B:234:0x0636, B:236:0x063a, B:237:0x0640, B:284:0x0724, B:240:0x065a, B:242:0x0666, B:243:0x066e, B:245:0x068a, B:246:0x0693, B:288:0x0733, B:291:0x0749, B:292:0x0759, B:298:0x0761, B:300:0x0763, B:376:0x08a5, B:297:0x075e, B:301:0x076c, B:302:0x077e, B:303:0x078b, B:316:0x07b2, B:131:0x0411, B:132:0x0417, B:133:0x041b, B:318:0x07b7, B:325:0x07dc, B:322:0x07c9, B:324:0x07d3, B:260:0x06cf, B:263:0x06d6, B:264:0x06db, B:269:0x06e6, B:266:0x06dd, B:375:0x089f, B:99:0x0365, B:103:0x0373, B:104:0x0379, B:106:0x0386, B:108:0x038e, B:109:0x039d, B:111:0x03af, B:113:0x03b5, B:118:0x03cb, B:280:0x070d, B:278:0x0703, B:279:0x0707, B:114:0x03bb, B:282:0x070f, B:86:0x033d, B:347:0x084b, B:348:0x084e, B:345:0x0846, B:359:0x086b, B:361:0x0871, B:371:0x0892, B:374:0x0899, B:350:0x0850, B:352:0x0854, B:353:0x0857, B:354:0x0858, B:356:0x085c, B:357:0x0863), top: B:474:0x01ce }] */
    /* JADX WARN: Removed duplicated region for block: B:303:0x078b A[Catch: IOException -> 0x07c8, 115 -> 0x07d2, all -> 0x08a6, Exception -> 0x08ac, TRY_LEAVE, TryCatch #36 {Exception -> 0x08ac, all -> 0x08a6, blocks: (B:48:0x01ce, B:49:0x01d4, B:50:0x01d9, B:52:0x020f, B:54:0x0216, B:55:0x021b, B:70:0x02ab, B:73:0x02b8, B:81:0x02ed, B:84:0x02f5, B:85:0x0302, B:91:0x0348, B:94:0x0352, B:95:0x0359, B:122:0x03d6, B:125:0x03e0, B:126:0x03e6, B:128:0x03f3, B:130:0x0401, B:134:0x0422, B:136:0x043b, B:138:0x0459, B:139:0x045d, B:143:0x0470, B:148:0x0479, B:150:0x047f, B:154:0x048d, B:160:0x0499, B:164:0x04a9, B:170:0x04b5, B:169:0x04b3, B:319:0x07bd, B:320:0x07c7, B:159:0x0497, B:283:0x0718, B:171:0x04be, B:175:0x04cd, B:178:0x04d7, B:179:0x04dd, B:180:0x04f1, B:184:0x0533, B:187:0x053d, B:188:0x0543, B:190:0x055f, B:192:0x056b, B:193:0x056f, B:194:0x057d, B:207:0x05b1, B:209:0x05b8, B:211:0x05c3, B:213:0x05cc, B:215:0x05dc, B:217:0x05e6, B:219:0x05ec, B:220:0x05ef, B:221:0x05f2, B:223:0x060c, B:239:0x064b, B:289:0x0738, B:290:0x0748, B:231:0x0624, B:233:0x0631, B:234:0x0636, B:236:0x063a, B:237:0x0640, B:284:0x0724, B:240:0x065a, B:242:0x0666, B:243:0x066e, B:245:0x068a, B:246:0x0693, B:288:0x0733, B:291:0x0749, B:292:0x0759, B:298:0x0761, B:300:0x0763, B:376:0x08a5, B:297:0x075e, B:301:0x076c, B:302:0x077e, B:303:0x078b, B:316:0x07b2, B:131:0x0411, B:132:0x0417, B:133:0x041b, B:318:0x07b7, B:325:0x07dc, B:322:0x07c9, B:324:0x07d3, B:260:0x06cf, B:263:0x06d6, B:264:0x06db, B:269:0x06e6, B:266:0x06dd, B:375:0x089f, B:99:0x0365, B:103:0x0373, B:104:0x0379, B:106:0x0386, B:108:0x038e, B:109:0x039d, B:111:0x03af, B:113:0x03b5, B:118:0x03cb, B:280:0x070d, B:278:0x0703, B:279:0x0707, B:114:0x03bb, B:282:0x070f, B:86:0x033d, B:347:0x084b, B:348:0x084e, B:345:0x0846, B:359:0x086b, B:361:0x0871, B:371:0x0892, B:374:0x0899, B:350:0x0850, B:352:0x0854, B:353:0x0857, B:354:0x0858, B:356:0x085c, B:357:0x0863), top: B:474:0x01ce }] */
    /* JADX WARN: Removed duplicated region for block: B:325:0x07dc A[Catch: all -> 0x08a6, Exception -> 0x08ac, TRY_LEAVE, TryCatch #36 {Exception -> 0x08ac, all -> 0x08a6, blocks: (B:48:0x01ce, B:49:0x01d4, B:50:0x01d9, B:52:0x020f, B:54:0x0216, B:55:0x021b, B:70:0x02ab, B:73:0x02b8, B:81:0x02ed, B:84:0x02f5, B:85:0x0302, B:91:0x0348, B:94:0x0352, B:95:0x0359, B:122:0x03d6, B:125:0x03e0, B:126:0x03e6, B:128:0x03f3, B:130:0x0401, B:134:0x0422, B:136:0x043b, B:138:0x0459, B:139:0x045d, B:143:0x0470, B:148:0x0479, B:150:0x047f, B:154:0x048d, B:160:0x0499, B:164:0x04a9, B:170:0x04b5, B:169:0x04b3, B:319:0x07bd, B:320:0x07c7, B:159:0x0497, B:283:0x0718, B:171:0x04be, B:175:0x04cd, B:178:0x04d7, B:179:0x04dd, B:180:0x04f1, B:184:0x0533, B:187:0x053d, B:188:0x0543, B:190:0x055f, B:192:0x056b, B:193:0x056f, B:194:0x057d, B:207:0x05b1, B:209:0x05b8, B:211:0x05c3, B:213:0x05cc, B:215:0x05dc, B:217:0x05e6, B:219:0x05ec, B:220:0x05ef, B:221:0x05f2, B:223:0x060c, B:239:0x064b, B:289:0x0738, B:290:0x0748, B:231:0x0624, B:233:0x0631, B:234:0x0636, B:236:0x063a, B:237:0x0640, B:284:0x0724, B:240:0x065a, B:242:0x0666, B:243:0x066e, B:245:0x068a, B:246:0x0693, B:288:0x0733, B:291:0x0749, B:292:0x0759, B:298:0x0761, B:300:0x0763, B:376:0x08a5, B:297:0x075e, B:301:0x076c, B:302:0x077e, B:303:0x078b, B:316:0x07b2, B:131:0x0411, B:132:0x0417, B:133:0x041b, B:318:0x07b7, B:325:0x07dc, B:322:0x07c9, B:324:0x07d3, B:260:0x06cf, B:263:0x06d6, B:264:0x06db, B:269:0x06e6, B:266:0x06dd, B:375:0x089f, B:99:0x0365, B:103:0x0373, B:104:0x0379, B:106:0x0386, B:108:0x038e, B:109:0x039d, B:111:0x03af, B:113:0x03b5, B:118:0x03cb, B:280:0x070d, B:278:0x0703, B:279:0x0707, B:114:0x03bb, B:282:0x070f, B:86:0x033d, B:347:0x084b, B:348:0x084e, B:345:0x0846, B:359:0x086b, B:361:0x0871, B:371:0x0892, B:374:0x0899, B:350:0x0850, B:352:0x0854, B:353:0x0857, B:354:0x0858, B:356:0x085c, B:357:0x0863), top: B:474:0x01ce }] */
    /* JADX WARN: Removed duplicated region for block: B:386:0x08c3 A[Catch: all -> 0x0915, TryCatch #26 {all -> 0x0915, blocks: (B:384:0x08b6, B:386:0x08c3, B:394:0x08e0, B:395:0x08ea, B:398:0x0902, B:400:0x090c, B:401:0x0914, B:393:0x08dd, B:387:0x08c7, B:389:0x08cb, B:390:0x08d3), top: B:460:0x08b6 }] */
    /* JADX WARN: Removed duplicated region for block: B:387:0x08c7 A[Catch: all -> 0x0915, TryCatch #26 {all -> 0x0915, blocks: (B:384:0x08b6, B:386:0x08c3, B:394:0x08e0, B:395:0x08ea, B:398:0x0902, B:400:0x090c, B:401:0x0914, B:393:0x08dd, B:387:0x08c7, B:389:0x08cb, B:390:0x08d3), top: B:460:0x08b6 }] */
    /* JADX WARN: Removed duplicated region for block: B:392:0x08dc  */
    /* JADX WARN: Removed duplicated region for block: B:393:0x08dd A[Catch: all -> 0x0915, TryCatch #26 {all -> 0x0915, blocks: (B:384:0x08b6, B:386:0x08c3, B:394:0x08e0, B:395:0x08ea, B:398:0x0902, B:400:0x090c, B:401:0x0914, B:393:0x08dd, B:387:0x08c7, B:389:0x08cb, B:390:0x08d3), top: B:460:0x08b6 }] */
    /* JADX WARN: Removed duplicated region for block: B:397:0x0900  */
    /* JADX WARN: Removed duplicated region for block: B:400:0x090c A[Catch: all -> 0x0915, TryCatch #26 {all -> 0x0915, blocks: (B:384:0x08b6, B:386:0x08c3, B:394:0x08e0, B:395:0x08ea, B:398:0x0902, B:400:0x090c, B:401:0x0914, B:393:0x08dd, B:387:0x08c7, B:389:0x08cb, B:390:0x08d3), top: B:460:0x08b6 }] */
    /* JADX WARN: Removed duplicated region for block: B:406:0x091d A[Catch: all -> 0x0931, 11B -> 0x093a, TRY_LEAVE, TryCatch #34 {11B -> 0x093a, all -> 0x0931, blocks: (B:2:0x0000, B:4:0x0010, B:5:0x0014, B:6:0x0015, B:23:0x012c, B:248:0x069f, B:250:0x06a5, B:251:0x06ac, B:26:0x0133, B:28:0x0141, B:29:0x014e, B:247:0x0698, B:404:0x0918, B:406:0x091d, B:252:0x06b5, B:411:0x092b, B:7:0x0071, B:9:0x0078, B:11:0x00b0, B:14:0x00cd, B:16:0x00d7, B:18:0x00dd, B:19:0x0117, B:21:0x0120, B:22:0x0127, B:409:0x0925), top: B:477:0x0000, inners: #0, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:478:0x03f3 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:498:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:534:? A[Catch: all -> 0x0915, SYNTHETIC, TRY_LEAVE, TryCatch #26 {all -> 0x0915, blocks: (B:384:0x08b6, B:386:0x08c3, B:394:0x08e0, B:395:0x08ea, B:398:0x0902, B:400:0x090c, B:401:0x0914, B:393:0x08dd, B:387:0x08c7, B:389:0x08cb, B:390:0x08d3), top: B:460:0x08b6 }] */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 2432
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractRunnableC219510i.run():void");
    }
}

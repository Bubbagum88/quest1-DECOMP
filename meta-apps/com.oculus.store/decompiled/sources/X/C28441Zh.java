package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.graphics.Typeface;
import android.os.Trace;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.MappedByteBuffer;
import java.util.concurrent.Executor;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Zh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28441Zh implements InterfaceC28751aH {
    public AbstractC28681aA A00;
    public Executor A01;
    public ThreadPoolExecutor A02;
    public final Context A03;
    public final C1Zf A04;
    public final Object A05 = AnonymousClass000.A0b();
    public final C28761aI A06;

    public C28441Zh(Context context, C1Zf c1Zf, C28761aI c28761aI) {
        this.A03 = context.getApplicationContext();
        this.A04 = c1Zf;
        this.A06 = c28761aI;
    }

    public static void A00(C28441Zh c28441Zh) {
        synchronized (c28441Zh.A05) {
            c28441Zh.A00 = null;
            ThreadPoolExecutor threadPoolExecutor = c28441Zh.A02;
            if (threadPoolExecutor != null) {
                threadPoolExecutor.shutdown();
            }
            c28441Zh.A01 = null;
            c28441Zh.A02 = null;
        }
    }

    @Override // X.InterfaceC28751aH
    public final void ACD(AbstractC28681aA abstractC28681aA) {
        if (abstractC28681aA == null) {
            throw AnonymousClass000.A0a(String.valueOf("LoaderCallback cannot be null"));
        }
        Object obj = this.A05;
        synchronized (obj) {
            this.A00 = abstractC28681aA;
        }
        synchronized (obj) {
            if (this.A00 != null) {
                Executor executor = this.A01;
                Executor executor2 = executor;
                if (executor == null) {
                    ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(0, 1, 15L, TimeUnit.SECONDS, new LinkedBlockingDeque(), new ThreadFactoryC30251cs("emojiCompat", 0));
                    threadPoolExecutor.allowCoreThreadTimeOut(true);
                    this.A02 = threadPoolExecutor;
                    this.A01 = threadPoolExecutor;
                    executor2 = threadPoolExecutor;
                }
                executor2.execute(new Runnable() { // from class: X.1Zi
                    public static final String __redex_internal_original_name = "FontRequestEmojiCompatConfig$FontRequestMetadataLoader$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C28441Zh c28441Zh = this.A00;
                        Object obj2 = c28441Zh.A05;
                        synchronized (obj2) {
                            if (c28441Zh.A00 == null) {
                                return;
                            }
                            try {
                                try {
                                    Context context = c28441Zh.A03;
                                    C1Zp c1ZpA00 = AbstractC28421Ze.A00(context, C12N.A00(new Object[]{c28441Zh.A04}));
                                    int i = c1ZpA00.A00;
                                    if (i != 0) {
                                        throw AnonymousClass000.A0d(AbstractC10410d4.A0K("fetchFonts failed (", ")", i));
                                    }
                                    C28511Zq[] c28511ZqArr = c1ZpA00.A01.get(0);
                                    if (c28511ZqArr == null || c28511ZqArr.length == 0) {
                                        throw AnonymousClass000.A0d("fetchFonts failed (empty result)");
                                    }
                                    C28511Zq c28511Zq = c28511ZqArr[0];
                                    int i2 = c28511Zq.A00;
                                    if (i2 == 2) {
                                        synchronized (obj2) {
                                            try {
                                            } catch (Throwable th) {
                                                throw th;
                                            }
                                        }
                                    } else if (i2 == 0) {
                                        try {
                                            Method method = AbstractC19850vf.A03;
                                            Trace.beginSection("EmojiCompat.FontRequestEmojiCompatConfig.buildTypeface");
                                            C28511Zq[] c28511ZqArr2 = {c28511Zq};
                                            AbstractC28471Zl abstractC28471Zl = AbstractC28541Zt.A02;
                                            AbstractC19840ve.A02("TypefaceCompat.createFromFontInfo");
                                            try {
                                                Typeface typefaceA05 = AbstractC28541Zt.A02.A05(context, null, c28511ZqArr2, 0);
                                                Trace.endSection();
                                                MappedByteBuffer mappedByteBufferA01 = AbstractC20670xM.A01(context, c28511Zq.A03, null);
                                                if (mappedByteBufferA01 == null || typefaceA05 == null) {
                                                    throw AnonymousClass000.A0d("Unable to open file.");
                                                }
                                                try {
                                                    Trace.beginSection("EmojiCompat.MetadataRepo.create");
                                                    ByteBuffer byteBufferDuplicate = mappedByteBufferA01.duplicate();
                                                    byteBufferDuplicate.order(ByteOrder.BIG_ENDIAN);
                                                    byteBufferDuplicate.position(byteBufferDuplicate.position() + 4);
                                                    int i3 = byteBufferDuplicate.getShort() & 65535;
                                                    if (i3 > 100) {
                                                        throw AnonymousClass000.A0T("Cannot read metadata.");
                                                    }
                                                    byteBufferDuplicate.position(byteBufferDuplicate.position() + 6);
                                                    int i4 = 0;
                                                    while (true) {
                                                        if (i4 >= i3) {
                                                            break;
                                                        }
                                                        int i5 = byteBufferDuplicate.getInt();
                                                        byteBufferDuplicate.position(byteBufferDuplicate.position() + 4);
                                                        long j = byteBufferDuplicate.getInt() & 4294967295L;
                                                        byteBufferDuplicate.position(byteBufferDuplicate.position() + 4);
                                                        if (1835365473 == i5) {
                                                            int iPosition = (int) (j - byteBufferDuplicate.position());
                                                            if (iPosition < 0) {
                                                                throw AnonymousClass000.A0T(AbstractC10410d4.A0C("Cannot skip negative amount: ", iPosition));
                                                            }
                                                            byteBufferDuplicate.position(byteBufferDuplicate.position() + iPosition);
                                                            byteBufferDuplicate.position(byteBufferDuplicate.position() + 12);
                                                            long j2 = byteBufferDuplicate.getInt() & 4294967295L;
                                                            for (int i6 = 0; i6 < j2; i6++) {
                                                                int i7 = byteBufferDuplicate.getInt();
                                                                long j3 = byteBufferDuplicate.getInt() & 4294967295L;
                                                                byteBufferDuplicate.getInt();
                                                                if (1164798569 == i7 || 1701669481 == i7) {
                                                                    byteBufferDuplicate.position((int) (j3 + j));
                                                                    C2E7 c2e7 = new C2E7();
                                                                    byteBufferDuplicate.order(ByteOrder.LITTLE_ENDIAN);
                                                                    int i8 = byteBufferDuplicate.getInt(byteBufferDuplicate.position()) + byteBufferDuplicate.position();
                                                                    c2e7.A04 = byteBufferDuplicate;
                                                                    c2e7.A00 = i8;
                                                                    int i9 = i8 - byteBufferDuplicate.getInt(i8);
                                                                    c2e7.A02 = i9;
                                                                    c2e7.A01 = c2e7.A04.getShort(i9);
                                                                    C45272Du c45272Du = new C45272Du(typefaceA05, c2e7);
                                                                    Trace.endSection();
                                                                    Trace.endSection();
                                                                    synchronized (obj2) {
                                                                        try {
                                                                            AbstractC28681aA abstractC28681aA2 = c28441Zh.A00;
                                                                            if (abstractC28681aA2 != null) {
                                                                                abstractC28681aA2.A02(c45272Du);
                                                                            }
                                                                        } catch (Throwable th2) {
                                                                            throw th2;
                                                                        }
                                                                    }
                                                                    C28441Zh.A00(c28441Zh);
                                                                    return;
                                                                }
                                                            }
                                                        } else {
                                                            i4++;
                                                        }
                                                    }
                                                    throw AnonymousClass000.A0T("Cannot read metadata.");
                                                } catch (Throwable th3) {
                                                    Trace.endSection();
                                                    throw th3;
                                                }
                                            } catch (Throwable th4) {
                                                Trace.endSection();
                                                throw th4;
                                            }
                                        } catch (Throwable th5) {
                                            Method method2 = AbstractC19850vf.A03;
                                            Trace.endSection();
                                            throw th5;
                                        }
                                    }
                                    throw AnonymousClass000.A0d(AbstractC10410d4.A0K("fetchFonts result is not OK. (", ")", i2));
                                } catch (PackageManager.NameNotFoundException e) {
                                }
                            } catch (Throwable th6) {
                                synchronized (obj2) {
                                    AbstractC28681aA abstractC28681aA3 = c28441Zh.A00;
                                    if (abstractC28681aA3 != null) {
                                        abstractC28681aA3.A01(th6);
                                    }
                                    C28441Zh.A00(c28441Zh);
                                }
                            }
                        }
                    }
                });
            }
        }
    }
}

package X;

import android.content.Context;
import android.os.Looper;
import android.util.Base64;
import com.google.android.play.core.integrity.IntegrityManager;
import com.google.android.play.core.integrity.IntegrityManagerFactory;
import com.google.android.play.core.integrity.IntegrityServiceException;
import com.google.android.play.core.integrity.IntegrityTokenRequest;
import com.google.android.play.core.integrity.IntegrityTokenResponse;
import com.google.common.util.concurrent.SettableFuture;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.SignatureException;
import java.security.UnrecoverableEntryException;
import java.security.spec.InvalidKeySpecException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.concurrent.atomic.AtomicBoolean;
import org.json.JSONException;

/* renamed from: X.160, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass160 {
    public C231415z A00;
    public C15x A01;
    public C229915h A02;
    public C230415m A03;
    public C230815s A04;
    public final AtomicBoolean A05 = new AtomicBoolean(false);
    public final AtomicBoolean A06 = new AtomicBoolean(false);

    public AnonymousClass160(C231415z c231415z, C15x c15x) {
        this.A00 = c231415z;
        this.A01 = c15x;
    }

    public static final void A00(final Context context, final AnonymousClass160 anonymousClass160, final ScheduledExecutorService scheduledExecutorService) {
        Collection collectionSingletonList;
        C15x c15x = anonymousClass160.A01;
        if (c15x == null || anonymousClass160.A06.getAndSet(true)) {
            return;
        }
        C16L c16l = c15x.A02 ? new C16L(context) { // from class: X.164
            public final Context A00;

            {
                C12060fs.A0P(context, 0);
                this.A00 = context;
            }

            @Override // X.C16L
            public final AnonymousClass165<String> AA7(String str) {
                C12060fs.A0P(str, 0);
                if (AbstractC11310eY.A01(str, '+', 0) < 0 && AbstractC11310eY.A01(str, '/', 0) < 0 && AbstractC11310eY.A01(str, '=', 0) < 0) {
                    try {
                        byte[] bArrDecode = Base64.decode(str, 10);
                        C12060fs.A0L(bArrDecode);
                        if (bArrDecode.length >= 16) {
                            IntegrityManager integrityManagerCreate = IntegrityManagerFactory.create(this.A00);
                            C12060fs.A0L(integrityManagerCreate);
                            AnonymousClass165 anonymousClass165RequestIntegrityToken$REDEX$yqS3wcl2yth = integrityManagerCreate.requestIntegrityToken$REDEX$yqS3wcl2yth(IntegrityTokenRequest.builder().setNonce(str).build());
                            C16J c16j = new C16J() { // from class: X.16I
                                @Override // X.C16J
                                public final /* bridge */ /* synthetic */ String ANQ(AnonymousClass165 anonymousClass165) {
                                    return ((IntegrityTokenResponse) anonymousClass165.A02()).token();
                                }
                            };
                            Executor executor = C16P.A00;
                            AnonymousClass165<String> anonymousClass165 = new AnonymousClass165<>();
                            anonymousClass165RequestIntegrityToken$REDEX$yqS3wcl2yth.A03.A00(new AnonymousClass167(c16j, anonymousClass165, executor));
                            AnonymousClass165.A01(anonymousClass165RequestIntegrityToken$REDEX$yqS3wcl2yth);
                            return anonymousClass165;
                        }
                    } catch (IllegalArgumentException unused) {
                    }
                }
                IllegalArgumentException illegalArgumentExceptionA0V = AnonymousClass000.A0V("Nonce is invalid. Needs to be Base64URL and at least 16 characters");
                AnonymousClass165<String> anonymousClass1652 = new AnonymousClass165<>();
                anonymousClass1652.A03(illegalArgumentExceptionA0V);
                return anonymousClass1652;
            }
        } : C16D.A00;
        String strEncodeToString = Base64.encodeToString(c15x.A03, 11);
        final ArrayList arrayList = new ArrayList();
        final C231015u c231015u = new C231015u(c15x.A01);
        final C231315y c231315y = c15x.A00;
        try {
            C12060fs.A0O(strEncodeToString);
            final AnonymousClass165<String> anonymousClass165AA7 = c16l.AA7(strEncodeToString);
            C16E c16e = new C16E(new C16S() { // from class: X.16C
                @Override // X.C16S
                public final /* bridge */ /* synthetic */ void AHX(Object obj) throws JSONException, InterruptedException, IOException {
                    String str = (String) obj;
                    C12060fs.A0P(str, 0);
                    AnonymousClass160.A02(new C230815s(str, null), this.A00);
                }
            }, scheduledExecutorService);
            AnonymousClass169 anonymousClass169 = anonymousClass165AA7.A03;
            anonymousClass169.A00(c16e);
            AnonymousClass165.A01(anonymousClass165AA7);
            anonymousClass169.A00(new C16A(new C16V() { // from class: X.15t
                @Override // X.C16V
                public final void AEQ(Exception exc) throws JSONException, InterruptedException, IOException {
                    List<EnumC230115j> list;
                    EnumC230115j enumC230115j;
                    EnumC230115j enumC230115j2;
                    C12060fs.A0P(exc, 0);
                    if (exc instanceof IllegalArgumentException) {
                        list = arrayList;
                        list.add(EnumC230115j.A0K);
                        enumC230115j = EnumC230115j.A0M;
                    } else if (c231015u.A00(exc)) {
                        try {
                            C231315y c231315y2 = c231315y;
                            int i = c231315y2.A00;
                            int i2 = c231315y2.A02;
                            if (i >= i2) {
                                throw AnonymousClass000.A0Y("Max retries reached");
                            }
                            double d = c231315y2.A01;
                            if (i > i2) {
                                i = i2;
                            }
                            int iPow = (int) (d * Math.pow(2.0d, i));
                            c231315y2.A00 = i + 1;
                            if (exc instanceof IntegrityServiceException) {
                                List<EnumC230115j> list2 = arrayList;
                                int errorCode = ((IntegrityServiceException) exc).getErrorCode();
                                EnumC230115j[] enumC230115jArrValues = EnumC230115j.values();
                                int length = enumC230115jArrValues.length;
                                int i3 = 0;
                                while (true) {
                                    if (i3 >= length) {
                                        enumC230115j2 = EnumC230115j.A0c;
                                        break;
                                    }
                                    enumC230115j2 = enumC230115jArrValues[i3];
                                    if (enumC230115j2.errorCode == errorCode) {
                                        break;
                                    } else {
                                        i3++;
                                    }
                                }
                                list2.add(enumC230115j2);
                            }
                            final ScheduledExecutorService scheduledExecutorService2 = scheduledExecutorService;
                            final AnonymousClass160 anonymousClass1602 = anonymousClass160;
                            final Context context2 = context;
                            scheduledExecutorService2.schedule(new Runnable() { // from class: X.15w
                                public static final String __redex_internal_original_name = "UnifiedAppAttestationService$performPlayIntegrityAttestation$task$2$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    AnonymousClass160.A00(context2, anonymousClass1602, scheduledExecutorService2);
                                }
                            }, iPow, TimeUnit.MILLISECONDS);
                            return;
                        } catch (IllegalStateException unused) {
                            list = arrayList;
                            enumC230115j = EnumC230115j.A0Z;
                        } catch (RejectedExecutionException unused2) {
                            list = arrayList;
                            enumC230115j = EnumC230115j.A0X;
                        }
                    } else {
                        list = arrayList;
                        enumC230115j = EnumC230115j.A0Y;
                    }
                    list.add(enumC230115j);
                    AnonymousClass160.A02(new C230815s("", AbstractC11420ej.A0F(list)), anonymousClass160);
                }
            }, scheduledExecutorService));
            AnonymousClass165.A01(anonymousClass165AA7);
            scheduledExecutorService.execute(new Runnable(anonymousClass160) { // from class: X.163
                public static final String __redex_internal_original_name = "UnifiedAppAttestationService$performPlayIntegrityAttestation$1";
                public final /* synthetic */ AnonymousClass160 A00;

                /* JADX WARN: Incorrect types in method signature: (LX/165<Ljava/lang/String;>;LX/160;Ljava/util/List<LX/15j;>;)V */
                {
                    this.A00 = anonymousClass160;
                }

                @Override // java.lang.Runnable
                public final void run() throws JSONException, InterruptedException, TimeoutException, IOException {
                    boolean z;
                    try {
                        AnonymousClass165<String> anonymousClass165 = anonymousClass165AA7;
                        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
                        if (Looper.getMainLooper() == Looper.myLooper()) {
                            throw AnonymousClass000.A0Y("Must not be called on the main application thread");
                        }
                        Looper looperMyLooper = Looper.myLooper();
                        if (looperMyLooper != null && AbstractC006402v.A00(looperMyLooper.getThread().getName(), "GoogleApiHandler")) {
                            throw AnonymousClass000.A0Y("Must not be called on GoogleApiHandler thread.");
                        }
                        Object obj = anonymousClass165.A04;
                        synchronized (obj) {
                            try {
                                z = anonymousClass165.A01;
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                        if (!z) {
                            AnonymousClass168 anonymousClass168 = new AnonymousClass168(null);
                            Executor executor = C16P.A01;
                            C16E c16e2 = new C16E(anonymousClass168, executor);
                            AnonymousClass169 anonymousClass1692 = anonymousClass165.A03;
                            anonymousClass1692.A00(c16e2);
                            AnonymousClass165.A01(anonymousClass165);
                            anonymousClass1692.A00(new C16A(anonymousClass168, executor));
                            AnonymousClass165.A01(anonymousClass165);
                            anonymousClass1692.A00(new C16F(anonymousClass168, executor));
                            AnonymousClass165.A01(anonymousClass165);
                            if (!anonymousClass168.A00.await(10000L, timeUnit)) {
                                throw new TimeoutException("Timed out waiting for Task");
                            }
                        }
                        if (anonymousClass165.A05()) {
                            anonymousClass165.A02();
                        } else {
                            if (anonymousClass165.A05) {
                                throw new CancellationException("Task is already canceled");
                            }
                            synchronized (obj) {
                                try {
                                    Exception exc = anonymousClass165.A00;
                                } catch (Throwable th2) {
                                }
                            }
                        }
                    } catch (Exception e) {
                        boolean z2 = e instanceof TimeoutException;
                        List<EnumC230115j> list = arrayList;
                        list.add(z2 ? EnumC230115j.A0Q : EnumC230115j.A0R);
                        AnonymousClass160.A02(new C230815s("", AbstractC11420ej.A0F(list)), this.A00);
                    }
                }
            });
        } catch (RejectedExecutionException unused) {
            arrayList.add(EnumC230115j.A0X);
            collectionSingletonList = arrayList;
            A02(new C230815s("", AbstractC11420ej.A0F(collectionSingletonList)), anonymousClass160);
        } catch (Exception unused2) {
            collectionSingletonList = Collections.singletonList(EnumC230115j.A0R);
            A02(new C230815s("", AbstractC11420ej.A0F(collectionSingletonList)), anonymousClass160);
        }
    }

    public static final void A01(C230415m c230415m, AnonymousClass160 anonymousClass160) {
        anonymousClass160.A03 = c230415m;
        C230815s c230815s = anonymousClass160.A04;
        if (c230815s != null || anonymousClass160.A01 == null) {
            C229915h c229915h = anonymousClass160.A02;
            if (c229915h != null) {
                c229915h.A00(c230415m, c230815s);
            }
            anonymousClass160.A05.set(false);
        }
    }

    public static final void A02(C230815s c230815s, AnonymousClass160 anonymousClass160) throws JSONException, InterruptedException, IOException {
        anonymousClass160.A04 = c230815s;
        C230415m c230415m = anonymousClass160.A03;
        if (c230415m != null || anonymousClass160.A00 == null) {
            C229915h c229915h = anonymousClass160.A02;
            if (c229915h != null) {
                c229915h.A00(c230415m, c230815s);
            }
            anonymousClass160.A06.set(false);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r15v0, types: [java.util.concurrent.Executor, java.util.concurrent.ScheduledExecutorService] */
    /* JADX WARN: Type inference failed for: r4v1, types: [X.162, X.162<V>, java.lang.Object] */
    public static final void A03(AnonymousClass160 anonymousClass160, ScheduledExecutorService scheduledExecutorService) {
        C231415z c231415z = anonymousClass160.A00;
        if (c231415z == null || anonymousClass160.A05.getAndSet(true)) {
            return;
        }
        final C16K c16k = new C16K(scheduledExecutorService);
        try {
            final SettableFuture settableFuture = new SettableFuture();
            final byte[] bArr = c231415z.A00;
            final byte[] bArr2 = c231415z.A01;
            c16k.A01.execute(new Runnable() { // from class: X.17H
                public static final String __redex_internal_original_name = "DefaultKeyStoreAttestationTokenProvider$getResult$1";

                @Override // java.lang.Runnable
                public final void run() throws InvalidKeySpecException, NoSuchAlgorithmException, SignatureException, InvalidKeyException, KeyStoreException, NoSuchProviderException, C236718p, InvalidAlgorithmParameterException, UnrecoverableEntryException {
                    String strA01;
                    C234017i c234017i;
                    byte[] bArr3;
                    byte[] bArrA04;
                    byte[] bArr4 = bArr2;
                    byte[] bArr5 = null;
                    try {
                        if (bArr4 != null) {
                            c234017i = c16k.A00;
                            try {
                                if (c234017i.A00.A00.containsAlias("w6CmevIyM/PL6Q5uUDw=")) {
                                    c234017i.A02();
                                }
                                c234017i.A03(EnumC234317m.EC, bArr4);
                                strA01 = c234017i.A01();
                                try {
                                    c234017i.A00();
                                } catch (C236718p unused) {
                                    settableFuture.set(new C230415m(strA01, Collections.singletonList(EnumC230115j.A0I), bArr, bArr5, bArr4));
                                }
                            } catch (NullPointerException | GeneralSecurityException e) {
                                throw new C236718p("Unable to check key existence", e);
                            }
                        } else {
                            c234017i = c16k.A00;
                            strA01 = c234017i.A01();
                        }
                        bArr3 = bArr;
                        bArrA04 = c234017i.A04(EnumC234317m.EC, bArr3);
                    } catch (C236718p unused2) {
                        strA01 = null;
                    }
                    try {
                        settableFuture.set(new C230415m(strA01, null, bArr3, bArrA04, bArr4));
                    } catch (C236718p unused3) {
                        bArr5 = bArrA04;
                        settableFuture.set(new C230415m(strA01, Collections.singletonList(EnumC230115j.A0I), bArr, bArr5, bArr4));
                    }
                }
            });
            TimeUnit timeUnit = TimeUnit.MILLISECONDS;
            if (!settableFuture.isDone()) {
                ?? anonymousClass162 = new AnonymousClass162();
                anonymousClass162.A00 = settableFuture;
                AnonymousClass161 anonymousClass161 = new AnonymousClass161();
                anonymousClass161.A00 = anonymousClass162;
                anonymousClass162.A01 = scheduledExecutorService.schedule(anonymousClass161, 10000L, timeUnit);
                settableFuture.addListener(anonymousClass161, C1CV.A01);
                settableFuture = anonymousClass162;
            }
            settableFuture.addListener(new C16Z(new C2gG(anonymousClass160, 1, c231415z), settableFuture), scheduledExecutorService);
        } catch (TimeoutException unused) {
            byte[] bArr3 = c231415z.A00;
            List listSingletonList = Collections.singletonList(EnumC230115j.A0H);
            C12060fs.A0P(bArr3, 0);
            A01(new C230415m(null, AbstractC11420ej.A0F(listSingletonList), bArr3, null, null), anonymousClass160);
        }
    }
}

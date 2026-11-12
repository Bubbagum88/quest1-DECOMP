package X;

import android.content.Context;
import android.util.Base64;
import java.nio.charset.Charset;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.atomic.AtomicReference;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.15f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C229715f implements InterfaceC231616g {
    public static final C225913k A0A = new C225913k();
    public static final Set<Integer> A0B;
    public static volatile C229715f A0C;
    public C230415m A00;
    public C230815s A01;
    public C16N A02;
    public C233717c A03;
    public List<? extends InterfaceC18340sb> A04;
    public final Context A05;
    public final C225813j A06;
    public final ScheduledExecutorService A07;
    public final AtomicReference<String> A08 = new AtomicReference<>(null);
    public volatile C229014w A09;

    static {
        Set setA03 = AbstractC11460en.A03(new EnumC230115j[]{EnumC230115j.A02, EnumC230115j.A0V, EnumC230115j.A0U, EnumC230115j.A03, EnumC230115j.A0S, EnumC230115j.A04, EnumC230115j.A0M, EnumC230115j.A0L, EnumC230115j.A0K, EnumC230115j.A0W, EnumC230115j.A0T, EnumC230115j.A09});
        ArrayList arrayList = new ArrayList(AbstractC03250Dx.A01(setA03, 10));
        Iterator it = setA03.iterator();
        while (it.hasNext()) {
            arrayList.add(Integer.valueOf(((EnumC230115j) it.next()).errorCode));
        }
        A0B = AbstractC11420ej.A0L(arrayList);
    }

    public C229715f(Context context, C225813j c225813j, C229014w c229014w, List list, ScheduledExecutorService scheduledExecutorService) {
        this.A05 = context;
        this.A07 = scheduledExecutorService;
        this.A09 = c229014w;
        this.A06 = c225813j;
        this.A04 = list;
    }

    public static final void A00(C229915h c229915h, C229715f c229715f, byte[] bArr, byte[] bArr2) {
        C16N c16n;
        C231415z c231415z = new C231415z(bArr, bArr2);
        C16N c16n2 = c229715f.A02;
        if (c16n2 != null) {
            ScheduledExecutorService scheduledExecutorService = c229715f.A07;
            AnonymousClass160 anonymousClass160 = c16n2.A00;
            anonymousClass160.A00 = c231415z;
            anonymousClass160.A02 = c229915h;
            AnonymousClass160.A03(anonymousClass160, scheduledExecutorService);
            return;
        }
        AnonymousClass160 anonymousClass1602 = new AnonymousClass160(c231415z, null);
        Context context = c229715f.A05;
        ScheduledExecutorService scheduledExecutorService2 = c229715f.A07;
        if (anonymousClass1602.A00 == null && anonymousClass1602.A01 == null) {
            c16n = null;
        } else {
            anonymousClass1602.A02 = c229915h;
            AnonymousClass160.A03(anonymousClass1602, scheduledExecutorService2);
            AnonymousClass160.A00(context, anonymousClass1602, scheduledExecutorService2);
            c16n = new C16N(anonymousClass1602);
        }
        c229715f.A02 = c16n;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;+Lorg/json/JSONObject;>;)V */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0016  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(X.C229715f r15) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C229715f.A01(X.15f):void");
    }

    public static final byte[] A02() throws JSONException, NoSuchAlgorithmException {
        String strValueOf = String.valueOf(System.currentTimeMillis());
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("time", strValueOf);
        MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
        Charset charset = AbstractC30771dn.A05;
        byte[] bArrEncode = Base64.encode(messageDigest.digest(strValueOf.getBytes(charset)), 11);
        C12060fs.A0O(bArrEncode);
        jSONObject.put("hash", new String(bArrEncode, charset));
        String string = jSONObject.toString();
        C12060fs.A0L(string);
        return string.getBytes(charset);
    }
}

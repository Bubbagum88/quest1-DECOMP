package kotlin;

import android.content.ContentProviderClient;
import android.content.ContentResolver;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.RemoteException;
import android.text.TextUtils;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import java.util.concurrent.ScheduledExecutorService;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class Mg implements Runnable {
    public static final String __redex_internal_original_name = "DeviceConfigClientBase$AsyncFetch";
    public final ScheduledExecutorService A00;
    public final /* synthetic */ AbstractC0144Me A01;

    public static <Type> boolean A03(@Nullable C0146Mq<Type> c0146Mq, Object obj, @Nullable String str) {
        C0149Mw<Type> c0149Mw;
        Type type;
        return c0146Mq == null || (type = (c0149Mw = c0146Mq.A02).A00) == null || !type.equals(obj) || !Objects.equals(c0149Mw.A01, str);
    }

    public Mg(AbstractC0144Me abstractC0144Me, ScheduledExecutorService scheduledExecutorService) {
        this.A01 = abstractC0144Me;
        this.A00 = scheduledExecutorService;
    }

    /* JADX WARN: Incorrect types in method signature: <Type:Ljava/lang/Object;>(Ljava/lang/String;Ljava/util/Map<Ljava/lang/String;LX/Mq<TType;>;>;Ljava/lang/Object;Ljava/lang/String;)Lcom/oculus/deviceconfigclient/DeviceConfigClientBase$CacheUpdateMode; */
    private Integer A00(Object obj, String str, String str2, @Nullable Map map) {
        AbstractC0144Me abstractC0144Me = this.A01;
        if (abstractC0144Me.A02 != null) {
            C0146Mq A00 = AbstractC0144Me.A00(abstractC0144Me, str, map);
            if (A00 == null || !A00.A05) {
                return AnonymousClass02.A01;
            }
            C0149Mw<Type> c0149Mw = A00.A02;
            Type type = c0149Mw.A00;
            if (type == null) {
                Mm.A00(Mk.A00(abstractC0144Me.A0E), AnonymousClass02.A05, "Current value is null", str);
            } else {
                String str3 = c0149Mw.A01;
                if (type.equals(obj)) {
                    TextUtils.equals(str3, str2);
                }
            }
        }
        return AnonymousClass02.A0B;
    }

    public static void A01(StorageInternalRepresentation storageInternalRepresentation, String str, Map map) {
        Iterator A0G = AnonymousClass00.A0G(map);
        while (A0G.hasNext()) {
            Map.Entry entry = (Map.Entry) A0G.next();
            String str2 = (String) entry.getKey();
            C0146Mq c0146Mq = (C0146Mq) entry.getValue();
            C0149Mw<Type> c0149Mw = c0146Mq.A01;
            Type type = c0149Mw.A00;
            if (type == null) {
                C0132Jh.A05("ConfigStorageAdapter", "No value set for param name %s", str2);
            } else {
                storageInternalRepresentation.Params.add(new StorageParam(str2, str, type.toString(), c0149Mw.A01, c0146Mq.A04));
            }
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/util/Set<Ljava/lang/String;>;Z)Z */
    private void A02(Set set, boolean z) {
        if (set.isEmpty()) {
            return;
        }
        if (AbstractC0144Me.A0O) {
            TextUtils.join(", ", set);
        }
        Iterator it = set.iterator();
        while (it.hasNext()) {
            String str = (String) it.next();
            AbstractC0144Me abstractC0144Me = this.A01;
            try {
                ContentResolver contentResolver = abstractC0144Me.A0G.A01.getContentResolver();
                Uri uri = Gb.A09;
                ContentProviderClient acquireUnstableContentProviderClient = contentResolver.acquireUnstableContentProviderClient(uri);
                if (acquireUnstableContentProviderClient == null) {
                    try {
                        C0132Jh.A01("MobileConfigBaseClient", "Content provider for the mobileconfig service not found");
                    } catch (Throwable th) {
                        if (acquireUnstableContentProviderClient != null) {
                            try {
                                acquireUnstableContentProviderClient.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } else {
                    Cursor query = acquireUnstableContentProviderClient.query(uri, new String[]{z ? "1" : "0"}, str, new String[0], null);
                    if (query != null) {
                        try {
                            query.close();
                        } catch (Exception unused2) {
                        }
                    }
                    acquireUnstableContentProviderClient.close();
                }
            } catch (RemoteException | SecurityException e) {
                C0132Jh.A03("MobileConfigBaseClient", "Could not find mobileconfigservice; is the service running?", e);
            }
            Context context = abstractC0144Me.A0E;
            Boolean valueOf = Boolean.valueOf(z);
            Mm mm = new Mm(context, Mk.A03);
            mm.A08(AnonymousClass02.A08);
            mm.A0A(str);
            mm.A07(valueOf);
            mm.A01();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:173:0x01bc, code lost:
    
        if (r7 != null) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0370, code lost:
    
        if (java.util.Objects.equals(r3.A01, r5.A01) == false) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x03ab, code lost:
    
        if (java.util.Objects.equals(r3.A01, r7.A01) == false) goto L176;
     */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            Method dump skipped, instructions count: 1174
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Mg.run():void");
    }
}

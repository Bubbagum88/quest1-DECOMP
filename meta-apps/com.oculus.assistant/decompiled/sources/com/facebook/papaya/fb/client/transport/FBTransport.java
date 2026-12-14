package com.facebook.papaya.fb.client.transport;

import X.AnonymousClass000;
import X.C02500Pp;
import X.C0R7;
import X.C11230uZ;
import X.C11560vM;
import X.C12d;
import X.C134714i;
import X.C13N;
import X.C14H;
import X.C14X;
import X.C15T;
import X.C15W;
import X.C15Y;
import X.EnumC10920th;
import X.InterfaceC136515a;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.preference.PreferenceManager;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.common.jniexecutors.AndroidAsyncExecutorFactory;
import com.facebook.papaya.client.transport.ITransport;
import com.facebook.tigon.iface.TigonServiceHolder;
import com.facebook.tigon.oktigon.OkTigonService;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import com.google.common.base.Preconditions;
import java.net.ProxySelector;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import javax.net.SocketFactory;

/* loaded from: classes2.dex */
public final class FBTransport extends ITransport {
    public static final long TIMEOUT = TimeUnit.SECONDS.toMillis(30);
    public static TigonServiceHolder sTigonServiceHolder;

    private native void initHybrid(TigonServiceHolder tigonServiceHolder, AndroidAsyncExecutorFactory androidAsyncExecutorFactory, String str, String str2, String str3, String str4, int i, String str5);

    public FBTransport(Context context, Bundle bundle) {
        super(context);
        TigonServiceHolder tigonServiceHolder;
        C0R7.A05("papaya-fb-transport");
        Preconditions.checkArgument(bundle.containsKey("access_token"));
        Preconditions.checkArgument(bundle.containsKey("user_agent"));
        ScheduledExecutorService newScheduledThreadPool = Executors.newScheduledThreadPool(Runtime.getRuntime().availableProcessors());
        String string = bundle.getString("user_agent");
        boolean z = bundle.getBoolean("singleton_http_client", false);
        synchronized (FBTransport.class) {
            tigonServiceHolder = sTigonServiceHolder;
            if (tigonServiceHolder == null || !z) {
                ArrayList A0R = AnonymousClass000.A0R();
                ArrayList A0R2 = AnonymousClass000.A0R();
                C14X c14x = new C14X();
                List list = C14H.A0N;
                List list2 = C14H.A0M;
                ProxySelector proxySelector = ProxySelector.getDefault();
                C15Y c15y = C15Y.A00;
                SocketFactory socketFactory = SocketFactory.getDefault();
                C12d c12d = new C12d();
                InterfaceC136515a interfaceC136515a = InterfaceC136515a.A00;
                C134714i c134714i = new C134714i();
                C15W c15w = C15W.A00;
                C13N A01 = C02500Pp.A01(Build.TIME);
                final List list3 = C11230uZ.A00;
                A0R.add(new C15T(list3) { // from class: X.13p
                    public final Map A00 = AnonymousClass000.A0T();

                    @Override // X.C15T
                    public final C14Y A3b(C134314e c134314e) {
                        String A012;
                        C133313s c133313s = c134314e.A01;
                        C132713m c132713m = c133313s.A03;
                        if (!c132713m.A03.equals("https")) {
                            Object obj = c132713m.A02;
                            String str = obj;
                            if (obj != null) {
                                do {
                                    C11460v7 c11460v7 = (C11460v7) this.A00.get(str);
                                    if (c11460v7 == null || !(str.equals(obj) || c11460v7.A02)) {
                                        str = str.substring(str.indexOf(46) + 1);
                                    } else if (c11460v7.A01) {
                                        int i = c132713m.A00;
                                        if (i == 80) {
                                            i = 443;
                                        }
                                        C132813n A0D = c132713m.A0D();
                                        String str2 = "http";
                                        if (!"https".equalsIgnoreCase("http")) {
                                            str2 = "https";
                                            if (!"https".equalsIgnoreCase("https")) {
                                                A012 = AnonymousClass002.A02("unexpected scheme: ", "https");
                                                throw AnonymousClass000.A09(A012);
                                            }
                                        }
                                        A0D.A05 = str2;
                                        if (i <= 0 || i > 65535) {
                                            A012 = AnonymousClass002.A01("unexpected port: ", i);
                                            throw AnonymousClass000.A09(A012);
                                        }
                                        A0D.A00 = i;
                                        C132713m A04 = A0D.A04();
                                        C133213r c133213r = new C133213r(c133313s);
                                        c133213r.A03 = A04;
                                        c133313s = c133213r.A00();
                                    }
                                } while (str.indexOf(46) != -1);
                            }
                        }
                        return c134314e.A00(c133313s, c134314e.A02, c134314e.A03, c134314e.A04);
                    }

                    {
                        Iterator it = list3.iterator();
                        while (it.hasNext()) {
                            C11460v7 c11460v7 = (C11460v7) it.next();
                            this.A00.put(c11460v7.A00, c11460v7);
                        }
                    }
                });
                long j = TIMEOUT;
                TimeUnit timeUnit = TimeUnit.SECONDS;
                tigonServiceHolder = new OkTigonServiceHolder(new OkTigonService(new C14H(proxySelector, list2, A0R, A0R2, list, socketFactory, c12d, interfaceC136515a, interfaceC136515a, A01, c134714i, c15y, c14x, c15w, C11560vM.A00(timeUnit, j), C11560vM.A00(timeUnit, j), C11560vM.A00(timeUnit, j)), null, string));
                sTigonServiceHolder = z ? tigonServiceHolder : null;
            }
        }
        initHybrid(tigonServiceHolder, new AndroidAsyncExecutorFactory(newScheduledThreadPool), context.getFilesDir().getAbsolutePath(), bundle.getString("access_token"), PreferenceManager.getDefaultSharedPreferences(context).getString("fbtransport_tier", "PROD"), bundle.getString("base_url_override", OacrConstants.AUTO_SPEECH_DOMAIN), bundle.getInt("acs_config", EnumC10920th.Disabled.getId()), bundle.getString("acs_access_token", OacrConstants.AUTO_SPEECH_DOMAIN));
    }
}

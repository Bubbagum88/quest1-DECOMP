package com.facebook.advancedcryptotransport;

import X.AnonymousClass000;
import X.C0SO;
import android.text.TextUtils;
import com.facebook.msys.mci.Execution;
import com.facebook.simplejni.NativeHolder;
import java.net.InetAddress;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public class DnsResolverImpl {
    public static native void dnsResolveAsyncCompletionHandler(List list, int i, NativeHolder nativeHolder);

    public static void dnsResolveAsync(final String str, final NativeHolder nativeHolder, final int i) {
        new Thread(new C0SO("dnsResolverImplResolveIpsAsynchronously") { // from class: com.facebook.advancedcryptotransport.DnsResolverImpl.1
            @Override // java.lang.Runnable
            public void run() {
                final DnsResolverResult dnsResolveImpl = DnsResolverImpl.dnsResolveImpl(str);
                Execution.executeAsync(new C0SO("dnsResolverImplCallNativeCompletion") { // from class: com.facebook.advancedcryptotransport.DnsResolverImpl.1.1
                    @Override // java.lang.Runnable
                    public void run() {
                        DnsResolverResult dnsResolverResult = dnsResolveImpl;
                        DnsResolverImpl.dnsResolveAsyncCompletionHandler(dnsResolverResult.resolvedIps, dnsResolverResult.resolverType, nativeHolder);
                    }
                }, i);
            }
        }).run();
    }

    public static List dnsResolve(String str) {
        return dnsResolveImpl(str).resolvedIps;
    }

    public static DnsResolverResult dnsResolveImpl(String str) {
        if (TextUtils.isEmpty(str)) {
            return new DnsResolverResult(null, 0);
        }
        try {
            return resolveViaPrimaryDns(str);
        } catch (UnknownHostException unused) {
            return new DnsResolverResult(null, 0);
        }
    }

    public static DnsResolverResult resolveViaPrimaryDns(String str) {
        InetAddress[] allByName = InetAddress.getAllByName(str);
        if (allByName == null) {
            throw null;
        }
        ArrayList A0w = AnonymousClass000.A0w(allByName.length);
        for (InetAddress inetAddress : allByName) {
            A0w.add(inetAddress.getHostAddress());
        }
        return new DnsResolverResult(A0w, 1);
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }
}

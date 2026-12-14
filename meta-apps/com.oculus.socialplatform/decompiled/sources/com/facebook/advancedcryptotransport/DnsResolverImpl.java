package com.facebook.advancedcryptotransport;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.Execution;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.net.InetAddress;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.C1l3;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DnsResolverImpl {
    @DoNotStrip
    public static native void dnsResolveAsyncCompletionHandler(@Nullable List<String> list, int i, NativeHolder nativeHolder);

    @DoNotStrip
    public static void dnsResolveAsync(final String str, final NativeHolder nativeHolder, final int i) {
        new Thread(new C1l3("dnsResolverImplResolveIpsAsynchronously") { // from class: com.facebook.advancedcryptotransport.DnsResolverImpl.1
            @Override // java.lang.Runnable
            public void run() {
                final DnsResolverResult dnsResolveImpl = DnsResolverImpl.dnsResolveImpl(str);
                Execution.executeAsync(new C1l3("dnsResolverImplCallNativeCompletion") { // from class: com.facebook.advancedcryptotransport.DnsResolverImpl.1.1
                    @Override // java.lang.Runnable
                    public void run() {
                        DnsResolverResult dnsResolverResult = dnsResolveImpl;
                        DnsResolverImpl.dnsResolveAsyncCompletionHandler(dnsResolverResult.resolvedIps, dnsResolverResult.resolverType, nativeHolder);
                    }
                }, i);
            }
        }).run();
    }

    static {
        AdvancedCryptoTransportPrerequisites.ensure();
    }

    @DoNotStrip
    @Nullable
    public static List<String> dnsResolve(String str) {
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

    public static DnsResolverResult resolveViaPrimaryDns(String str) throws UnknownHostException {
        InetAddress[] allByName = InetAddress.getAllByName(str);
        ArrayList A0n = AnonymousClass001.A0n(allByName.length);
        for (InetAddress inetAddress : allByName) {
            A0n.add(inetAddress.getHostAddress());
        }
        return new DnsResolverResult(A0n, 1);
    }
}

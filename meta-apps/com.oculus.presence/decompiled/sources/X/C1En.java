package X;

import X.AnonymousClass000;
import X.AnonymousClass003;
import android.content.Context;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportAppInfo;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportConfig;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransportPlatform;
import com.facebook.advancedcryptotransport.mca.MailboxAdvancedCryptoTransport;
import com.facebook.hyperspace.crypto.CryptoHolder;
import com.facebook.messenger.mcp.integration.MCPPluginsRegistryIntegration;
import com.facebook.msys.mca.Mailbox;
import com.facebook.rsys.crypto.gen.CryptoContextHolder;
import com.facebook.rsys.cryptocontextfactory.gen.CryptoContextFactory;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1En, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1En implements C0QH {
    public final /* synthetic */ AdvancedCryptoTransportPlatform A00;
    public final /* synthetic */ C1Ep A01;
    public final /* synthetic */ C1U6 A02;
    public final /* synthetic */ String A03;
    public final /* synthetic */ String A04;

    public C1En(AdvancedCryptoTransportPlatform advancedCryptoTransportPlatform, C1Ep c1Ep, C1U6 c1u6, String str, String str2) {
        this.A03 = str;
        this.A00 = advancedCryptoTransportPlatform;
        this.A04 = str2;
        this.A02 = c1u6;
        this.A01 = c1Ep;
    }

    @Override // X.C0QH
    public final /* bridge */ /* synthetic */ void onCompletion(Object obj) {
        List A0v;
        Mailbox mailbox = (Mailbox) obj;
        MCPPluginsRegistryIntegration.nativePreregisterMCPPluginsRegistry();
        MCPPluginsRegistryIntegration.nativeInitializeMCPPluginsRegistry(mailbox);
        String str = this.A03;
        CryptoContextHolder createContextHolder = CryptoContextFactory.CProxy.createContextHolder(Long.parseLong(str), mailbox);
        AdvancedCryptoTransportPlatform advancedCryptoTransportPlatform = this.A00;
        String str2 = this.A04;
        MailboxAdvancedCryptoTransport mailboxAdvancedCryptoTransport = new MailboxAdvancedCryptoTransport(mailbox);
        int i = 1;
        AdvancedCryptoTransportConfig advancedCryptoTransportConfig = new AdvancedCryptoTransportConfig(str, null, null, false, false, false, null, false, false, 0, false, false, true, false, false, false, false);
        if (str2.length() == 0) {
            A0v = Collections.singletonList("");
        } else {
            Iterable anonymousClass5 = new Iterable() { // from class: com.google.common.base.Splitter.5
                public final /* synthetic */ CharSequence val$sequence;

                public AnonymousClass5(CharSequence str22) {
                    r2 = str22;
                }

                @Override // java.lang.Iterable
                public Iterator iterator() {
                    Splitter splitter = Splitter.this;
                    return splitter.strategy.new C00051(splitter, r2);
                }

                public String toString() {
                    StringBuilder A0o = AnonymousClass000.A0o("[");
                    Iterator it = iterator();
                    try {
                        if (it.hasNext()) {
                            while (true) {
                                Object next = it.next();
                                if (next == null) {
                                    throw null;
                                }
                                A0o.append(next instanceof CharSequence ? (CharSequence) next : next.toString());
                                if (!it.hasNext()) {
                                    break;
                                }
                                A0o.append((CharSequence) ", ");
                            }
                        }
                        return AnonymousClass000.A0l(A0o, ']');
                    } catch (IOException e) {
                        throw AnonymousClass003.A0M(e);
                    }
                }
            };
            if (anonymousClass5 instanceof Collection) {
                A0v = new ArrayList((Collection) anonymousClass5);
            } else {
                Iterator it = anonymousClass5.iterator();
                A0v = AnonymousClass000.A0v();
                if (it == null) {
                    throw null;
                }
                while (it.hasNext()) {
                    A0v.add(it.next());
                }
            }
        }
        try {
            i = Integer.parseInt((String) A0v.get(0));
        } catch (NumberFormatException e) {
            C0Ki.A06("CryptoCreator", "Failed to parse versionName ", e);
        }
        AdvancedCryptoTransportAppInfo advancedCryptoTransportAppInfo = new AdvancedCryptoTransportAppInfo("751202985767154", Integer.toString(i), "DEBUG", advancedCryptoTransportPlatform, null);
        Context context = C0KC.A01;
        if (context == null) {
            throw AnonymousClass000.A0Z("AppContext.set has not been invoked");
        }
        final CryptoHolder cryptoHolder = new CryptoHolder(this.A02, new AdvancedCryptoTransport(advancedCryptoTransportConfig, advancedCryptoTransportAppInfo, 1, mailboxAdvancedCryptoTransport, context, mailbox.getNotificationCenter(), null, null, null, null), createContextHolder);
        C0dL.A01(new InterfaceC001200u() { // from class: X.1Eo
            @Override // X.InterfaceC001200u
            public final /* bridge */ /* synthetic */ void A4g(Object obj2) {
                C1Ep c1Ep = C1En.this.A01;
                c1Ep.A01.set(cryptoHolder);
                c1Ep.A00.countDown();
            }

            @Override // X.InterfaceC001200u
            public final void A46(Throwable th) {
            }
        }, cryptoHolder.mAdvancedCryptoTransport.login(), EnumC00180Hv.A01);
    }
}

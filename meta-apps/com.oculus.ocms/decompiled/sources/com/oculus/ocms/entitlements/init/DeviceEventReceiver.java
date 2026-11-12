package com.oculus.ocms.entitlements.init;

import android.app.Application;
import android.content.Context;
import android.content.IntentFilter;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.ocms.entitlements.channels.Channel;
import com.oculus.security.basecomponent.OculusIntentLogger;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass008;
import kotlin.C00U;
import kotlin.C04780kz;
import kotlin.C0F4;
import kotlin.C0HN;
import kotlin.C0J7;
import kotlin.C0LP;
import kotlin.C0Oa;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.InterfaceC005009t;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0007\u0018\u0000 \u00172\u00020\u00012\u00020\u0002:\u0001\u0017B\u0019\b\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\b\u0001\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u000e\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000fH\u0016J&\u0010\u0011\u001a\u00020\u00122\b\u0010\u0005\u001a\u0004\u0018\u00010\u00062\b\u0010\u0013\u001a\u0004\u0018\u00010\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0016H\u0014R\u001b\u0010\b\u001a\u00020\t8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\f\u0010\r\u001a\u0004\b\n\u0010\u000bR\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/oculus/ocms/entitlements/init/DeviceEventReceiver;", "Lcom/oculus/auth/handler/LoginHandler;", "Lcom/oculus/security/basecomponent/OculusSystemSecureBroadcastReceiver;", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "channelManager", "Lcom/oculus/ocms/entitlements/init/ChannelManager;", "getChannelManager", "()Lcom/oculus/ocms/entitlements/init/ChannelManager;", "channelManager$delegate", "Lcom/facebook/kinject/Lazy;", "afterLoginAsync", "Lbolts/Task;", "Ljava/lang/Void;", "onReceive", "", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "receiver", "Lcom/facebook/secure/receiver/BroadcastReceiverLike;", "Companion", "fbandroid.java.com.oculus.ocms.entitlements.init.init"}, k = 1, mv = {1, 7, 1}, xi = 48)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public final class DeviceEventReceiver extends OculusSystemSecureBroadcastReceiver implements LoginHandler {
    public static final /* synthetic */ InterfaceC005009t<Object>[] $$delegatedProperties = {new C00U(DeviceEventReceiver.class, "channelManager", "getChannelManager()Lcom/oculus/ocms/entitlements/init/ChannelManager;")};

    @NotNull
    public static final String TAG = "DeviceEventReceiver";

    @NotNull
    public final C0F4 channelManager$delegate;

    @NotNull
    public final Context context;

    @NotNull
    public final C0Of kinjector;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @Inject
    public DeviceEventReceiver(@NotNull C0Of c0Of, @ForAppContext @NotNull Context context) {
        List listA02;
        super(new String[0]);
        C0Z0.A06(context, 2);
        this.kinjector = c0Of;
        this.context = context;
        this.channelManager$delegate = C0Oa.A00(C0xV.A2U);
        IntentFilter intentFilter = new IntentFilter();
        Map<String, ? extends List<? extends Channel>> map = ((ChannelManager) C04780kz.A0n(this.channelManager$delegate)).deviceEventToChannelMap;
        if (map == null) {
            C0LP.A0H(ChannelManager.TAG, "Device Events aren't initialized. returning empty list");
            listA02 = C0J7.A00;
        } else {
            listA02 = AnonymousClass005.A02(map.keySet());
        }
        Iterator it = listA02.iterator();
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            C0LP.A0G(TAG, AnonymousClass008.A06("Adding ", strA0T));
            intentFilter.addAction(strA0T);
        }
        this.mIntentFilter = intentFilter;
        this.context.registerReceiver(this, intentFilter);
    }

    @Override // com.oculus.auth.handler.LoginHandler
    @NotNull
    public final C0HN<Void> afterLoginAsync() {
        C0LP.A0G(TAG, "Login complete");
        ((ChannelManager) C04780kz.A0n(this.channelManager$delegate)).A01();
        return C0HN.A07;
    }
}

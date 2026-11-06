package com.oculus.ocms.libraryservice;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.aidl.libraryservice.LibraryRegistration;
import com.oculus.ocms.entitlements.init.LibraryItemManager;
import com.oculus.ocms.eventhub.EventHub;
import com.oculus.security.basecomponent.OculusIntentLogger;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C02660Uo;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C0xV;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u0000 \u00102\u00020\u0001:\u0001\u0010B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016J\u0012\u0010\u000e\u001a\u00020\u000f2\b\u0010\f\u001a\u0004\u0018\u00010\rH\u0016RJ\u0010\u0003\u001a>\u0012\u0004\u0012\u00020\u0005\u0012\u0014\u0012\u0012\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0004j\u0002`\b0\u0004j\u001e\u0012\u0004\u0012\u00020\u0005\u0012\u0014\u0012\u0012\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0004j\u0002`\b`\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcom/oculus/ocms/libraryservice/LibraryService;", "Landroid/app/Service;", "()V", "processRegistrationsMap", "Ljava/util/HashMap;", "", "", "Lcom/oculus/aidl/libraryservice/LibraryRegistration;", "Lcom/oculus/ocms/libraryservice/ProcessRegistrationMap;", "Lkotlin/collections/HashMap;", "onBind", "Landroid/os/IBinder;", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "onUnbind", "", "Companion", "fbandroid.java.com.oculus.ocms.libraryservice.libraryservice"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LibraryService extends Service {

    @NotNull
    public static final String TAG = "LibraryService";

    @NotNull
    public final HashMap<String, HashMap<Integer, LibraryRegistration>> processRegistrationsMap = AnonymousClass000.A0e();

    @Override // android.app.Service
    @NotNull
    public final IBinder onBind(@NotNull Intent intent) {
        return new LibraryServiceImpl(this, (LibraryItemManager) C02660Uo.A00(C0xV.A0B), this.processRegistrationsMap);
    }

    @Override // android.app.Service
    public final boolean onUnbind(@Nullable Intent intent) {
        String str = intent != null ? intent.getPackage() : null;
        C0LP.A0H(TAG, AnonymousClass008.A0C("onUnbind(): LibraryService connection to process:[", str, "] is closed, unregistering!"));
        if (str != null) {
            HashMap<Integer, LibraryRegistration> map = this.processRegistrationsMap.get(str);
            if (map != null) {
                Iterator itA0g = AnonymousClass000.A0g(map);
                while (itA0g.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                    ((Number) entryA0h.getKey()).intValue();
                    LibraryRegistration libraryRegistration = (LibraryRegistration) entryA0h.getValue();
                    EventHub eventHubA00 = EventHub.INSTANCE.A00(this);
                    ILibraryListener iLibraryListener = libraryRegistration.callback;
                    C0Z0.A02(iLibraryListener);
                    eventHubA00.subscribers.remove(iLibraryListener);
                }
            }
            this.processRegistrationsMap.remove(str);
        }
        return super.onUnbind(intent);
    }
}

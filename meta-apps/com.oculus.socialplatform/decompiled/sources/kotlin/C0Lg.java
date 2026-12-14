package kotlin;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.util.Log;
import androidx.annotation.NonNull;
import java.util.Iterator;

/* renamed from: X.0Lg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Lg implements C0rm {
    public boolean A00;
    public boolean A01;
    public final C06240uj A02;
    public final BroadcastReceiver A03 = new BroadcastReceiver() { // from class: X.0KZ
        @Override // android.content.BroadcastReceiver
        public final void onReceive(@NonNull Context context, Intent intent) {
            C0Lg c0Lg = C0Lg.this;
            boolean z = c0Lg.A00;
            boolean A00 = C0Lg.A00(context);
            c0Lg.A00 = A00;
            if (z != A00) {
                C06240uj c06240uj = c0Lg.A02;
                if (A00) {
                    synchronized (c06240uj.A01) {
                        C02230Kg c02230Kg = c06240uj.A00;
                        Iterator A02 = C0LU.A02(c02230Kg.A02);
                        while (A02.hasNext()) {
                            InterfaceC02350Kt interfaceC02350Kt = (InterfaceC02350Kt) A02.next();
                            if (!interfaceC02350Kt.isComplete() && !interfaceC02350Kt.A5E()) {
                                interfaceC02350Kt.clear();
                                if (c02230Kg.A00) {
                                    c02230Kg.A01.add(interfaceC02350Kt);
                                } else {
                                    interfaceC02350Kt.A1J();
                                }
                            }
                        }
                    }
                }
            }
        }
    };
    public final Context A04;

    @Override // kotlin.InterfaceC02180Kb
    public final void onDestroy() {
    }

    @SuppressLint({"MissingPermission"})
    public static final boolean A00(@NonNull Context context) {
        NetworkInfo activeNetworkInfo;
        Object systemService = context.getSystemService("connectivity");
        C0LR.A01(systemService);
        try {
            activeNetworkInfo = ((ConnectivityManager) systemService).getActiveNetworkInfo();
        } catch (RuntimeException e) {
            if (Log.isLoggable("ConnectivityMonitor", 5)) {
                Log.w("ConnectivityMonitor", "Failed to determine connectivity status when connectivity changed", e);
                return true;
            }
        }
        return activeNetworkInfo != null && activeNetworkInfo.isConnected();
    }

    @Override // kotlin.InterfaceC02180Kb
    public final void onStart() {
        if (this.A01) {
            return;
        }
        Context context = this.A04;
        this.A00 = A00(context);
        try {
            context.registerReceiver(this.A03, new IntentFilter("android.net.conn.CONNECTIVITY_CHANGE"));
            this.A01 = true;
        } catch (SecurityException e) {
            if (Log.isLoggable("ConnectivityMonitor", 5)) {
                Log.w("ConnectivityMonitor", "Failed to register", e);
            }
        }
    }

    @Override // kotlin.InterfaceC02180Kb
    public final void onStop() {
        if (this.A01) {
            this.A04.unregisterReceiver(this.A03);
            this.A01 = false;
        }
    }

    public C0Lg(@NonNull Context context, @NonNull C06240uj c06240uj) {
        this.A04 = context.getApplicationContext();
        this.A02 = c06240uj;
    }
}

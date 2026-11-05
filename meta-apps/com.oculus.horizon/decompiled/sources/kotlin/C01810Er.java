package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import androidx.annotation.NonNull;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Set;

@java.lang.Deprecated
/* renamed from: X.0Er, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01810Er {
    public static C01810Er A05;
    public static final Object A06 = AnonymousClass001.A00();
    public final Context A00;
    public final Handler A03;
    public final HashMap<BroadcastReceiver, ArrayList<C0Eq>> A02 = AnonymousClass000.A0l();
    public final HashMap<String, ArrayList<C0Eq>> A04 = AnonymousClass000.A0l();
    public final ArrayList<C01800Ep> A01 = AnonymousClass000.A0j();

    @NonNull
    public static C01810Er A00(@NonNull Context context) {
        C01810Er c01810Er;
        synchronized (A06) {
            c01810Er = A05;
            if (c01810Er == null) {
                c01810Er = new C01810Er(context.getApplicationContext());
                A05 = c01810Er;
            }
        }
        return c01810Er;
    }

    public final void A01(@NonNull BroadcastReceiver broadcastReceiver) {
        HashMap<BroadcastReceiver, ArrayList<C0Eq>> map = this.A02;
        synchronized (map) {
            ArrayList<C0Eq> arrayListRemove = map.remove(broadcastReceiver);
            if (arrayListRemove != null) {
                for (int size = arrayListRemove.size() - 1; size >= 0; size--) {
                    C0Eq c0Eq = arrayListRemove.get(size);
                    c0Eq.A01 = true;
                    for (int i = 0; i < c0Eq.A02.countActions(); i++) {
                        String action = c0Eq.A02.getAction(i);
                        HashMap<String, ArrayList<C0Eq>> map2 = this.A04;
                        ArrayList<C0Eq> arrayList = map2.get(action);
                        if (arrayList != null) {
                            for (int size2 = arrayList.size() - 1; size2 >= 0; size2--) {
                                C0Eq c0Eq2 = arrayList.get(size2);
                                if (c0Eq2.A03 == broadcastReceiver) {
                                    c0Eq2.A01 = true;
                                    arrayList.remove(size2);
                                }
                            }
                            if (arrayList.size() <= 0) {
                                map2.remove(action);
                            }
                        }
                    }
                }
            }
        }
    }

    public final void A02(@NonNull BroadcastReceiver broadcastReceiver, @NonNull IntentFilter intentFilter) {
        HashMap<BroadcastReceiver, ArrayList<C0Eq>> map = this.A02;
        synchronized (map) {
            C0Eq c0Eq = new C0Eq(broadcastReceiver, intentFilter);
            ArrayList<C0Eq> arrayListA0k = map.get(broadcastReceiver);
            if (arrayListA0k == null) {
                arrayListA0k = AnonymousClass000.A0k(1);
                map.put(broadcastReceiver, arrayListA0k);
            }
            arrayListA0k.add(c0Eq);
            for (int i = 0; i < intentFilter.countActions(); i++) {
                String action = intentFilter.getAction(i);
                HashMap<String, ArrayList<C0Eq>> map2 = this.A04;
                ArrayList<C0Eq> arrayListA0k2 = map2.get(action);
                if (arrayListA0k2 == null) {
                    arrayListA0k2 = AnonymousClass000.A0k(1);
                    map2.put(action, arrayListA0k2);
                }
                arrayListA0k2.add(c0Eq);
            }
        }
    }

    public final void A03(@NonNull Intent intent) {
        synchronized (this.A02) {
            String action = intent.getAction();
            String strResolveTypeIfNeeded = intent.resolveTypeIfNeeded(this.A00.getContentResolver());
            Uri data = intent.getData();
            String scheme = intent.getScheme();
            Set<String> categories = intent.getCategories();
            intent.getFlags();
            ArrayList<C0Eq> arrayList = this.A04.get(intent.getAction());
            if (arrayList != null) {
                ArrayList arrayListA0j = null;
                for (int i = 0; i < arrayList.size(); i++) {
                    C0Eq c0Eq = arrayList.get(i);
                    if (!c0Eq.A00 && c0Eq.A02.match(action, strResolveTypeIfNeeded, scheme, data, categories, "LocalBroadcastManager") >= 0) {
                        if (arrayListA0j == null) {
                            arrayListA0j = AnonymousClass000.A0j();
                        }
                        arrayListA0j.add(c0Eq);
                        c0Eq.A00 = true;
                    }
                }
                if (arrayListA0j != null) {
                    for (int i2 = 0; i2 < arrayListA0j.size(); i2++) {
                        ((C0Eq) arrayListA0j.get(i2)).A00 = false;
                    }
                    this.A01.add(new C01800Ep(intent, arrayListA0j));
                    Handler handler = this.A03;
                    if (!handler.hasMessages(1)) {
                        handler.sendEmptyMessage(1);
                    }
                }
            }
        }
    }

    public C01810Er(Context context) {
        this.A00 = context;
        final Looper mainLooper = context.getMainLooper();
        this.A03 = new Handler(mainLooper) { // from class: X.0Eo
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                int size;
                C01800Ep[] c01800EpArr;
                if (message.what != 1) {
                    super.handleMessage(message);
                    return;
                }
                C01810Er c01810Er = this;
                while (true) {
                    synchronized (c01810Er.A02) {
                        ArrayList<C01800Ep> arrayList = c01810Er.A01;
                        size = arrayList.size();
                        if (size <= 0) {
                            return;
                        }
                        c01800EpArr = new C01800Ep[size];
                        arrayList.toArray(c01800EpArr);
                        arrayList.clear();
                    }
                    int i = 0;
                    do {
                        C01800Ep c01800Ep = c01800EpArr[i];
                        int size2 = c01800Ep.A01.size();
                        for (int i2 = 0; i2 < size2; i2++) {
                            C0Eq c0Eq = c01800Ep.A01.get(i2);
                            if (!c0Eq.A01) {
                                c0Eq.A03.onReceive(c01810Er.A00, c01800Ep.A00);
                            }
                        }
                        i++;
                    } while (i < size);
                }
            }
        };
    }
}

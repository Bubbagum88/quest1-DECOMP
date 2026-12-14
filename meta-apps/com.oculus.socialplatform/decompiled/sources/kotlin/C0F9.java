package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import androidx.annotation.NonNull;
import java.util.ArrayList;
import java.util.HashMap;

@java.lang.Deprecated
/* renamed from: X.0F9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0F9 {
    public static C0F9 A05;
    public static final Object A06 = new Object();
    public final Context A00;
    public final Handler A01;
    public final HashMap<BroadcastReceiver, ArrayList<C0F8>> A04 = AnonymousClass001.A0p();
    public final HashMap<String, ArrayList<C0F8>> A03 = AnonymousClass001.A0p();
    public final ArrayList<C0F7> A02 = AnonymousClass001.A0m();

    @NonNull
    public static C0F9 A00(@NonNull Context context) {
        C0F9 c0f9;
        synchronized (A06) {
            c0f9 = A05;
            if (c0f9 == null) {
                c0f9 = new C0F9(context.getApplicationContext());
                A05 = c0f9;
            }
        }
        return c0f9;
    }

    public C0F9(Context context) {
        this.A00 = context;
        final Looper mainLooper = context.getMainLooper();
        this.A01 = new Handler(mainLooper) { // from class: X.0F6
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                int size;
                C0F7[] c0f7Arr;
                if (message.what != 1) {
                    super.handleMessage(message);
                    return;
                }
                C0F9 c0f9 = this;
                while (true) {
                    synchronized (c0f9.A04) {
                        ArrayList<C0F7> arrayList = c0f9.A02;
                        size = arrayList.size();
                        if (size <= 0) {
                            return;
                        }
                        c0f7Arr = new C0F7[size];
                        arrayList.toArray(c0f7Arr);
                        arrayList.clear();
                    }
                    int i = 0;
                    do {
                        C0F7 c0f7 = c0f7Arr[i];
                        int size2 = c0f7.A01.size();
                        for (int i2 = 0; i2 < size2; i2++) {
                            C0F8 c0f8 = c0f7.A01.get(i2);
                            if (!c0f8.A01) {
                                c0f8.A02.onReceive(c0f9.A00, c0f7.A00);
                            }
                        }
                        i++;
                    } while (i < size);
                }
            }
        };
    }
}

package X;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.0C2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C2 {
    public static C0C2 A05;
    public static final Object A06 = new Object();
    public final Context A00;
    public final Handler A04;
    public final HashMap A03 = AnonymousClass000.A0T();
    public final HashMap A02 = AnonymousClass000.A0T();
    public final ArrayList A01 = AnonymousClass000.A0R();

    public C0C2(Context context) {
        this.A00 = context;
        final Looper mainLooper = context.getMainLooper();
        this.A04 = new Handler(mainLooper) { // from class: X.0Bz
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                if (message.what != 1) {
                    super.handleMessage(message);
                    return;
                }
                C0C2 c0c2 = this;
                synchronized (c0c2.A03) {
                    ArrayList arrayList = c0c2.A01;
                    int size = arrayList.size();
                    if (size <= 0) {
                        return;
                    }
                    arrayList.toArray(new C0C0[size]);
                    arrayList.clear();
                    throw AnonymousClass000.A0B("size");
                }
            }
        };
    }
}

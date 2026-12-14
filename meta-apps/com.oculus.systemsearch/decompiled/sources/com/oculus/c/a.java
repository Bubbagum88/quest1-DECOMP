package com.oculus.c;

import android.content.Context;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.HandlerThread;

/* loaded from: classes.dex */
public class a {
    public static final String a = "a";
    public final Context b;
    public final ServiceConnection c = new b(this);
    private final HandlerThread d = new HandlerThread("AuthBackground");
    private final Handler e;
    private final InterfaceC0020a f;
    private final String g;

    /* renamed from: com.oculus.c.a$a, reason: collision with other inner class name */
    public interface InterfaceC0020a {
        void a(int i, String str);

        void a(String str);
    }

    public a(Context context, String str, InterfaceC0020a interfaceC0020a) {
        this.b = context;
        this.g = str;
        this.f = interfaceC0020a;
        this.d.start();
        this.e = new Handler(this.d.getLooper());
    }
}

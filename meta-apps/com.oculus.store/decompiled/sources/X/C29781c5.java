package X;

import android.content.Context;
import android.content.SharedPreferences;
import java.io.IOException;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertificateException;
import java.util.concurrent.Executor;

/* renamed from: X.1c5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29781c5 {
    public final C30021cV A00;
    public final InterfaceC17660rC A01;
    public final Context A02;
    public final SharedPreferences A03;
    public final C30601dW A04;

    public C29781c5(Context context, C237819b c237819b, String str, Executor executor) {
        C29721bx c29721bx;
        C12060fs.A0P(str, 3);
        this.A02 = context;
        SharedPreferences sharedPreferences = context.getSharedPreferences("OCPTTManager", 0);
        this.A03 = sharedPreferences;
        C12060fs.A0L(context.getApplicationContext());
        C30601dW c30601dW = new C30601dW();
        this.A04 = c30601dW;
        Executor mainExecutor = context.getApplicationContext().getMainExecutor();
        C12060fs.A0L(mainExecutor);
        C30311cy c30311cy = new C30311cy(c237819b, c237819b, mainExecutor, executor);
        C29831cB c29831cB = new C29831cB();
        c29831cB.A00 = c30311cy;
        c29831cB.A01 = false;
        this.A01 = c29831cB;
        Context applicationContext = context.getApplicationContext();
        C30491dL c30491dL = (C30491dL) c29831cB.get();
        C30611dX c30611dX = new C30611dX();
        try {
            c29721bx = new C29721bx(applicationContext);
        } catch (IOException | KeyStoreException | NoSuchAlgorithmException | CertificateException e) {
            C18D.A03("DefaultAuthTicketManager", "Failed to create store", e);
            c29721bx = null;
        }
        C29751c1 c29751c1 = new C29751c1(sharedPreferences, c30491dL, c30611dX, c29721bx, str);
        this.A00 = new C30021cV((C30491dL) c29831cB.get(), c30601dW, new C30621dY(), c29751c1, C19640vH.A00());
    }
}

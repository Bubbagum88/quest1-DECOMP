package X;

import java.io.IOException;
import java.security.GeneralSecurityException;

/* renamed from: X.2Wg, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Wg {
    public static C2YE A00(byte[] serializedParameters) {
        try {
            C48912Wh c48912Wh = (C48912Wh) AbstractC48602Uo.A02(C2VI.A00(), C48912Wh.DEFAULT_INSTANCE, serializedParameters);
            C2XW c2xw = C2XW.A01;
            C49062Wx c49062Wx = new C49062Wx(c48912Wh, AbstractC41801zT.A00(c48912Wh.typeUrl_));
            return !c2xw.A00.get().A02.containsKey(new C49012Wr(c49062Wx.A01, c49062Wx.getClass())) ? new C48972Wn(c49062Wx) : c2xw.A01(c49062Wx);
        } catch (IOException e) {
            throw new GeneralSecurityException("Failed to parse proto", e);
        }
    }
}

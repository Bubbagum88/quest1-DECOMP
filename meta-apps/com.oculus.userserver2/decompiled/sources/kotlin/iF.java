package kotlin;

import java.sql.Timestamp;
import java.util.Date;

/* loaded from: classes2.dex */
public class iF implements j7 {
    @Override // kotlin.j7
    public final <T> iw<T> A0r(hM hMVar, C0240hs<T> c0240hs) {
        if (c0240hs.rawType != Timestamp.class) {
            return null;
        }
        return new im(C0240hs.A00(hMVar, Date.class), this);
    }
}

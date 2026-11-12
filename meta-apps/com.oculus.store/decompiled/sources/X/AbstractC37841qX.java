package X;

import android.util.Base64;
import java.io.UnsupportedEncodingException;
import java.nio.charset.Charset;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1qX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37841qX {
    public static final String A00(InterfaceC37861qZ interfaceC37861qZ) throws NoSuchAlgorithmException {
        String strAAN = interfaceC37861qZ.AAN();
        C12060fs.A0L(strAAN);
        Charset charsetForName = Charset.forName("UTF-8");
        C12060fs.A0L(charsetForName);
        byte[] bytes = strAAN.getBytes(charsetForName);
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
            messageDigest.update(bytes, 0, bytes.length);
            String strEncodeToString = Base64.encodeToString(messageDigest.digest(), 11);
            C12060fs.A0L(strEncodeToString);
            return strEncodeToString;
        } catch (NoSuchAlgorithmException e) {
            throw new RuntimeException(e);
        }
    }

    public static final List<String> A01(InterfaceC37861qZ interfaceC37861qZ) {
        try {
            if (!(interfaceC37861qZ instanceof C37851qY)) {
                ArrayList arrayList = new ArrayList(1);
                arrayList.add(A00(interfaceC37861qZ));
                return arrayList;
            }
            List<InterfaceC37861qZ> list = ((C37851qY) interfaceC37861qZ).A00;
            ArrayList arrayList2 = new ArrayList(list.size());
            int size = list.size();
            for (int i = 0; i < size; i++) {
                InterfaceC37861qZ interfaceC37861qZ2 = list.get(i);
                C12060fs.A0L(interfaceC37861qZ2);
                arrayList2.add(A00(interfaceC37861qZ2));
            }
            return arrayList2;
        } catch (UnsupportedEncodingException e) {
            throw new RuntimeException(e);
        }
    }
}

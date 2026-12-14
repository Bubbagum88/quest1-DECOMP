package com.facebook.assistant.oacr;

import X.AnonymousClass000;
import X.AnonymousClass005;
import X.C0LX;
import X.C0S9;
import X.C1L6;
import android.content.Context;
import android.os.SystemClock;
import android.util.Base64;
import com.facebook.assistant.oacr.config.OacrTrimSpec;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public class OacrUtil {
    public static ByteBuffer getOacrConfig(String str, Context context, OacrTrimSpec oacrTrimSpec) {
        byte[] bArr;
        if (!C0S9.A1S(oacrTrimSpec.A00(6))) {
            C0LX.A0H("OacrUtil", "The OACR trim doesn't have a oacr config.");
            return ByteBuffer.allocate(0);
        }
        try {
            InputStream open = context.getResources().getAssets().open(str);
            ArrayDeque arrayDeque = new ArrayDeque(20);
            int i = 0;
            int i2 = C1L6.FLAG_BOUNCED_FROM_HIDDEN_LIST;
            while (true) {
                if (i < 2147483639) {
                    int min = Math.min(i2, 2147483639 - i);
                    byte[] bArr2 = new byte[min];
                    arrayDeque.add(bArr2);
                    int i3 = 0;
                    while (i3 < min) {
                        int read = open.read(bArr2, i3, min - i3);
                        if (read == -1) {
                            bArr = new byte[i];
                            int i4 = i;
                            while (i4 > 0) {
                                byte[] bArr3 = (byte[]) arrayDeque.removeFirst();
                                int min2 = Math.min(i4, bArr3.length);
                                System.arraycopy(bArr3, 0, bArr, i - i4, min2);
                                i4 -= min2;
                            }
                        } else {
                            i3 += read;
                            i += read;
                        }
                    }
                    i2 = AnonymousClass005.A00(i2 * 2);
                } else {
                    if (open.read() != -1) {
                        throw new OutOfMemoryError("input is too large to fit in a byte array");
                    }
                    bArr = new byte[2147483639];
                    int i5 = 2147483639;
                    do {
                        byte[] bArr4 = (byte[]) arrayDeque.removeFirst();
                        int min3 = Math.min(i5, bArr4.length);
                        System.arraycopy(bArr4, 0, bArr, 2147483639 - i5, min3);
                        i5 -= min3;
                    } while (i5 > 0);
                }
            }
            int length = bArr.length;
            ByteBuffer allocateDirect = ByteBuffer.allocateDirect(length);
            allocateDirect.put(bArr);
            C0LX.A0C(Integer.valueOf(length), str, "OacrUtil", "Read %d bytes of oacr config from asset %s.");
            return (ByteBuffer) allocateDirect.flip();
        } catch (IOException e) {
            C0LX.A0U("OacrUtil", "Error loading a oacr config from asset %s: %s", str, e);
            return ByteBuffer.allocate(0);
        }
    }

    public static byte[] base64Decode(String str) {
        int i;
        if (str.startsWith("_")) {
            str = str.substring(1);
            i = 8;
        } else {
            i = 0;
        }
        return Base64.decode(str, i);
    }

    public static long computeAudioDuration(int i, int i2) {
        return ((i * 1000) >> 1) / i2;
    }

    public static List getInitParamsCustomHeaders(Map map) {
        if (map == null) {
            return AnonymousClass000.A0S(0);
        }
        ArrayList A0S = AnonymousClass000.A0S(map.size() << 1);
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            A0S.add(A0W.getKey());
            A0S.add(A0W.getValue());
        }
        return A0S;
    }

    public static long now() {
        return SystemClock.elapsedRealtime();
    }
}

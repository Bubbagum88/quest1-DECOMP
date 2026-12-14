package com.facebook.common.json;

import X.AnonymousClass000;
import X.C10U;
import X.C16n;
import X.C19e;
import android.util.Base64;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.graphservice.staticcontext.StaticGraphServiceFactory;
import com.google.common.base.Preconditions;
import com.google.common.base.Throwables;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes2.dex */
public class TypeModelBase64Deserializer extends FbJsonDeserializer {
    public static int A00(String str) {
        if (str == null) {
            return 0;
        }
        Matcher matcher = Pattern.compile("^type_tag:([0-9a-zA-Z]{8});").matcher(str);
        if (matcher.find() && matcher.groupCount() == 1) {
            return (int) Long.parseLong(matcher.group(1), 16);
        }
        return 0;
    }

    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        int position;
        try {
            String A0b = c16n.A0b();
            if (A0b != null) {
                if (!A0b.startsWith("fltb:")) {
                    Preconditions.checkState(A0b.startsWith("tree:"));
                    String replaceFirst = A0b.replaceFirst("tree:", OacrConstants.AUTO_SPEECH_DOMAIN);
                    A00(replaceFirst);
                    if (replaceFirst != null && replaceFirst.startsWith("type_tag:")) {
                        replaceFirst = replaceFirst.substring(18);
                    }
                    ByteBuffer.wrap(Base64.decode(replaceFirst, 2));
                    StaticGraphServiceFactory.getTreeSerializer();
                    throw AnonymousClass000.A0B("deserializeTreeFromByteBuffer");
                }
                String replaceFirst2 = A0b.replaceFirst("fltb:", OacrConstants.AUTO_SPEECH_DOMAIN);
                int A00 = A00(replaceFirst2);
                if (replaceFirst2 != null && replaceFirst2.startsWith("type_tag:")) {
                    replaceFirst2 = replaceFirst2.substring(18);
                }
                try {
                    this.A00.getDeclaredConstructor(Integer.TYPE, int[].class).newInstance(Integer.valueOf(A00), null);
                    ByteBuffer duplicate = ByteBuffer.wrap(Base64.decode(replaceFirst2, 2)).duplicate();
                    ByteOrder byteOrder = ByteOrder.LITTLE_ENDIAN;
                    duplicate.order(byteOrder);
                    try {
                        duplicate.order(byteOrder);
                        synchronized (duplicate) {
                            position = duplicate.position();
                        }
                        if (duplicate.getInt(position) + position > 0) {
                            try {
                                throw AnonymousClass000.A0B("initFromMutableFlatBuffer");
                            } catch (IndexOutOfBoundsException e) {
                                throw new RuntimeException(e) { // from class: X.0xn
                                };
                            }
                        }
                    } catch (Exception e2) {
                        throw new RuntimeException(e2) { // from class: X.0xn
                        };
                    }
                } catch (Exception e3) {
                    throw new RuntimeException("Can't create model object", e3);
                }
            }
            return null;
        } catch (Exception e4) {
            Throwables.propagateIfPossible(e4, IOException.class);
            C10U.A00(c16n, this.A00, e4);
            throw null;
        }
    }
}

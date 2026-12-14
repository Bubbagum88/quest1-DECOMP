package com.facebook.common.json;

import android.util.Base64;
import com.facebook.graphservice.staticcontext.StaticGraphServiceFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.base.Throwables;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C08541vf;
import kotlin.C08661zs;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TypeModelBase64Deserializer extends FbJsonDeserializer {
    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    @Nullable
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException {
        int position;
        try {
            String A0b = c0qP.A0b();
            if (A0b != null) {
                if (!A0b.startsWith("fltb:")) {
                    Preconditions.checkState(A0b.startsWith("tree:"));
                    String replaceFirst = A0b.replaceFirst("tree:", "");
                    C08661zs.A00(replaceFirst);
                    if (replaceFirst != null && replaceFirst.startsWith("type_tag:")) {
                        replaceFirst = replaceFirst.substring(18);
                    }
                    ByteBuffer.wrap(Base64.decode(replaceFirst, 2));
                    StaticGraphServiceFactory.getTreeSerializer();
                    throw AnonymousClass001.A0O("deserializeTreeFromByteBuffer");
                }
                String replaceFirst2 = A0b.replaceFirst("fltb:", "");
                int A00 = C08661zs.A00(replaceFirst2);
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
                                throw AnonymousClass001.A0O("initFromMutableFlatBuffer");
                            } catch (IndexOutOfBoundsException e) {
                                throw new RuntimeException(e) { // from class: X.1t9
                                };
                            }
                        }
                    } catch (Exception e2) {
                        throw new RuntimeException(e2) { // from class: X.1t9
                        };
                    }
                } catch (Exception e3) {
                    throw C1Ge.A0e("Can't create model object", e3);
                }
            }
            return null;
        } catch (Exception e4) {
            Throwables.propagateIfPossible(e4, IOException.class);
            C08541vf.A00(c0qP, this.A00, e4);
            throw null;
        }
    }
}

package com.facebook.common.json;

import android.util.Base64;
import com.facebook.graphservice.staticcontext.StaticGraphServiceFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.base.Throwables;
import java.io.IOException;
import java.lang.reflect.Constructor;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import javax.annotation.Nullable;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C0Tv;
import kotlin.C1VK;
import kotlin.C1W6;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TypeModelBase64Deserializer extends FbJsonDeserializer {
    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    @Nullable
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        int iPosition;
        try {
            String strA0c = c0Tv.A0c();
            if (strA0c != null) {
                if (!strA0c.startsWith("fltb:")) {
                    Preconditions.checkState(strA0c.startsWith("tree:"));
                    String strReplaceFirst = strA0c.replaceFirst("tree:", "");
                    C1W6.A00(strReplaceFirst);
                    if (strReplaceFirst != null && strReplaceFirst.startsWith("type_tag:")) {
                        strReplaceFirst = strReplaceFirst.substring(18);
                    }
                    ByteBuffer.wrap(Base64.decode(strReplaceFirst, 2));
                    StaticGraphServiceFactory.getTreeSerializer();
                    throw AnonymousClass000.A0I("deserializeTreeFromByteBuffer");
                }
                String strReplaceFirst2 = strA0c.replaceFirst("fltb:", "");
                int iA00 = C1W6.A00(strReplaceFirst2);
                if (strReplaceFirst2 != null && strReplaceFirst2.startsWith("type_tag:")) {
                    strReplaceFirst2 = strReplaceFirst2.substring(18);
                }
                try {
                    Constructor<?> declaredConstructor = this.A00.getDeclaredConstructor(Integer.TYPE, int[].class);
                    Object[] objArr = new Object[2];
                    AnonymousClass000.A16(objArr, iA00, 0);
                    objArr[1] = null;
                    declaredConstructor.newInstance(objArr);
                    ByteBuffer byteBufferDuplicate = ByteBuffer.wrap(Base64.decode(strReplaceFirst2, 2)).duplicate();
                    ByteOrder byteOrder = ByteOrder.LITTLE_ENDIAN;
                    byteBufferDuplicate.order(byteOrder);
                    try {
                        byteBufferDuplicate.order(byteOrder);
                        synchronized (byteBufferDuplicate) {
                            iPosition = byteBufferDuplicate.position();
                        }
                        if (byteBufferDuplicate.getInt(iPosition) + iPosition > 0) {
                            try {
                                throw AnonymousClass000.A0I("initFromMutableFlatBuffer");
                            } catch (IndexOutOfBoundsException e) {
                                throw new RuntimeException(e) { // from class: X.0nJ
                                };
                            }
                        }
                    } catch (Exception e2) {
                        throw new RuntimeException(e2) { // from class: X.0nJ
                        };
                    }
                } catch (Exception e3) {
                    throw new RuntimeException("Can't create model object", e3);
                }
            }
            return null;
        } catch (Exception e4) {
            Throwables.propagateIfPossible(e4, IOException.class);
            C1VK.A00(c0Tv, this.A00, e4);
            throw null;
        }
    }
}

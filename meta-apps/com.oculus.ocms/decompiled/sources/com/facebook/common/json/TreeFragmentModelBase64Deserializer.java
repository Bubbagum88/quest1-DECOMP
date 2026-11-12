package com.facebook.common.json;

import android.util.Base64;
import com.facebook.graphservice.interfaces.Tree;
import com.facebook.graphservice.staticcontext.StaticGraphServiceFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Throwables;
import java.io.IOException;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C0Tv;
import kotlin.C1VK;
import kotlin.C1W6;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TreeFragmentModelBase64Deserializer extends FbJsonDeserializer {
    public Class<Tree> A00;

    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    @Nullable
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        try {
            String strA0c = c0Tv.A0c();
            if (strA0c == null) {
                return null;
            }
            C1W6.A00(strA0c);
            if (strA0c.startsWith("type_tag:")) {
                strA0c = strA0c.substring(18);
            }
            ByteBuffer.wrap(Base64.decode(strA0c, 2));
            StaticGraphServiceFactory.getTreeSerializer();
            throw AnonymousClass000.A0I("deserializeTreeFromByteBuffer");
        } catch (Exception e) {
            Throwables.propagateIfPossible(e, IOException.class);
            C1VK.A00(c0Tv, this.A00, e);
            throw null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public TreeFragmentModelBase64Deserializer(Class<?> cls) {
        this.A00 = cls;
    }
}

package com.facebook.common.json;

import android.util.Base64;
import com.facebook.graphservice.interfaces.Tree;
import com.facebook.graphservice.staticcontext.StaticGraphServiceFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Throwables;
import java.io.IOException;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C08541vf;
import kotlin.C08661zs;
import kotlin.C0qG;
import kotlin.C0qP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TreeFragmentModelBase64Deserializer extends FbJsonDeserializer {
    public Class<Tree> A00;

    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    @Nullable
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException {
        try {
            String A0b = c0qP.A0b();
            if (A0b == null) {
                return null;
            }
            C08661zs.A00(A0b);
            if (A0b.startsWith("type_tag:")) {
                A0b = A0b.substring(18);
            }
            ByteBuffer.wrap(Base64.decode(A0b, 2));
            StaticGraphServiceFactory.getTreeSerializer();
            throw AnonymousClass001.A0O("deserializeTreeFromByteBuffer");
        } catch (Exception e) {
            Throwables.propagateIfPossible(e, IOException.class);
            C08541vf.A00(c0qP, this.A00, e);
            throw null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public TreeFragmentModelBase64Deserializer(Class<?> cls) {
        this.A00 = cls;
    }
}

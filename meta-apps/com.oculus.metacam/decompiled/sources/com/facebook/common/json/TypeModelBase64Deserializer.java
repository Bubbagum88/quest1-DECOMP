package com.facebook.common.json;

import android.util.Base64;
import com.facebook.flatbuffers.ModelConstructorHelper;
import com.facebook.flatbuffers.MutableFlatBuffer;
import com.facebook.graphservice.staticcontext.StaticGraphServiceFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.google.common.base.Preconditions;
import com.google.common.base.Throwables;
import java.io.IOException;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TypeModelBase64Deserializer extends FbJsonDeserializer {
    @Override // com.facebook.common.json.FbJsonDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    @Nullable
    public Object deserialize(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
        try {
            String valueAsString = jsonParser.getValueAsString();
            if (valueAsString == null) {
                return null;
            }
            String str = AutoGenJsonHelper.FLATBUFFER_PREFIX;
            if (valueAsString.startsWith(str)) {
                String replaceFirst = valueAsString.replaceFirst(str, "");
                int typeTag = TreeEncodingUtils.getTypeTag(replaceFirst);
                String stripTypeTagPrefix = TreeEncodingUtils.stripTypeTagPrefix(replaceFirst);
                ModelConstructorHelper.newTypeModelInstance(this.mClass, typeTag);
                return new MutableFlatBuffer(ByteBuffer.wrap(Base64.decode(stripTypeTagPrefix, 2)), null, false, null).resolveRootFlattenable(null);
            }
            String str2 = AutoGenJsonHelper.TREE_PREFIX;
            Preconditions.checkState(valueAsString.startsWith(str2));
            String replaceFirst2 = valueAsString.replaceFirst(str2, "");
            TreeEncodingUtils.getTypeTag(replaceFirst2);
            ByteBuffer.wrap(Base64.decode(TreeEncodingUtils.stripTypeTagPrefix(replaceFirst2), 2));
            StaticGraphServiceFactory.getTreeSerializer();
            throw new NullPointerException("deserializeTreeFromByteBuffer");
        } catch (Exception e) {
            Throwables.propagateIfPossible(e, IOException.class);
            FbJsonUtil.throwDeserializationFailure(this.mClass, jsonParser, e);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }
}

package com.oculus.graphql.client;

import androidx.annotation.Nullable;
import com.oculus.graphql.objectconversion.LightweightJsonToJavaConverter;
import java.util.Iterator;
import java.util.LinkedList;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class GraphQLResponseToJava {
    @Nullable
    public static <T> T convertJSONToObject(LightweightJsonToJavaConverter lightweightJsonToJavaConverter, JSONObject jSONObject, Class<T> cls, String str) throws JSONException, IllegalAccessException, InstantiationException, LightweightJsonToJavaConverter.PrimitiveParsingFailedException, KeyNotFoundInJSONException {
        LinkedList linkedList = new LinkedList();
        linkedList.add(jSONObject);
        while (!linkedList.isEmpty()) {
            JSONObject jSONObject2 = (JSONObject) linkedList.poll();
            if (jSONObject2 == null) {
                throw new KeyNotFoundInJSONException(cls, str);
            }
            Iterator itKeys = jSONObject2.keys();
            while (itKeys.hasNext()) {
                String str2 = (String) itKeys.next();
                if (str2.equals(str)) {
                    return (T) convertSingleJsonObject(lightweightJsonToJavaConverter, jSONObject2.get(str), cls);
                }
                if (jSONObject2.get(str2) instanceof JSONObject) {
                    linkedList.add(jSONObject2.getJSONObject(str2));
                }
            }
        }
        throw new KeyNotFoundInJSONException(cls, str);
    }

    @Nullable
    private static <T> T convertSingleJsonObject(LightweightJsonToJavaConverter lightweightJsonToJavaConverter, Object obj, Class<T> cls) throws IllegalAccessException, JSONException, InstantiationException, LightweightJsonToJavaConverter.PrimitiveParsingFailedException {
        return (T) lightweightJsonToJavaConverter.convert(obj, cls);
    }

    public static class KeyNotFoundInJSONException extends Exception {
        public KeyNotFoundInJSONException(Class cls, String str) {
            super("The supplied key " + str + " to convert to class " + cls.toString() + " was not found in the JSON tree");
        }
    }
}

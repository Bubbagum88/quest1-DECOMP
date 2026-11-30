package com.oculus.graphql.client;

import com.oculus.graphql.objectconversion.LightweightJsonToJavaConverter;
import java.util.Iterator;
import java.util.LinkedList;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class GraphQLResponseToJava {
    public static <T> T convertJSONToObject(LightweightJsonToJavaConverter lightweightJsonToJavaConverter, JSONObject jSONObject, Class<T> cls, String str) throws JSONException, IllegalAccessException, InstantiationException, LightweightJsonToJavaConverter.PrimitiveParsingFailedException, KeyNotFoundInJSONException {
        LinkedList linkedList = new LinkedList();
        linkedList.add(jSONObject);
        while (!linkedList.isEmpty()) {
            JSONObject jSONObject2 = (JSONObject) linkedList.poll();
            if (jSONObject2 == null) {
                throw new KeyNotFoundInJSONException(cls, str);
            }
            Iterator<String> itKeys = jSONObject2.keys();
            while (itKeys.hasNext()) {
                String next = itKeys.next();
                if (!next.equals(str)) {
                    if (jSONObject2.get(next) instanceof JSONObject) {
                        linkedList.add(jSONObject2.getJSONObject(next));
                    }
                } else {
                    return (T) lightweightJsonToJavaConverter.convert(jSONObject2.get(str), cls);
                }
            }
        }
        throw new KeyNotFoundInJSONException(cls, str);
    }

    public static class KeyNotFoundInJSONException extends Exception {
        public KeyNotFoundInJSONException(Class cls, String str) {
            super("The supplied key " + str + " to convert to class " + cls.toString() + " was not found in the JSON tree");
        }
    }
}

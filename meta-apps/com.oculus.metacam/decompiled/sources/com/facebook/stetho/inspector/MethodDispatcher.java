package com.facebook.stetho.inspector;

import com.facebook.stetho.common.ExceptionUtil;
import com.facebook.stetho.common.Util;
import com.facebook.stetho.inspector.jsonrpc.JsonRpcException;
import com.facebook.stetho.inspector.jsonrpc.JsonRpcPeer;
import com.facebook.stetho.inspector.jsonrpc.protocol.EmptyResult;
import com.facebook.stetho.inspector.jsonrpc.protocol.JsonRpcError;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsMethod;
import com.facebook.stetho.json.ObjectMapper;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONException;
import org.json.JSONObject;

@ThreadSafe
/* loaded from: classes.dex */
public class MethodDispatcher {
    public final Iterable<ChromeDevtoolsDomain> mDomainHandlers;

    @GuardedBy("this")
    public Map<String, MethodDispatchHelper> mMethods;
    public final ObjectMapper mObjectMapper;

    public static class MethodDispatchHelper {
        public final ChromeDevtoolsDomain mInstance;
        public final Method mMethod;
        public final ObjectMapper mObjectMapper;

        public MethodDispatchHelper(ObjectMapper objectMapper, ChromeDevtoolsDomain chromeDevtoolsDomain, Method method) {
            this.mObjectMapper = objectMapper;
            this.mInstance = chromeDevtoolsDomain;
            this.mMethod = method;
        }
    }

    public MethodDispatcher(ObjectMapper objectMapper, Iterable<ChromeDevtoolsDomain> iterable) {
        this.mObjectMapper = objectMapper;
        this.mDomainHandlers = iterable;
    }

    public JSONObject dispatch(JsonRpcPeer jsonRpcPeer, String str, @Nullable JSONObject jSONObject) throws JsonRpcException {
        MethodDispatchHelper findMethodDispatcher = findMethodDispatcher(str);
        if (findMethodDispatcher != null) {
            try {
                Object invoke = findMethodDispatcher.mMethod.invoke(findMethodDispatcher.mInstance, jsonRpcPeer, jSONObject);
                if (invoke != null && !(invoke instanceof EmptyResult)) {
                    return (JSONObject) findMethodDispatcher.mObjectMapper.convertValue((EmptyResult) invoke, JSONObject.class);
                }
                return new JSONObject();
            } catch (IllegalAccessException e) {
                throw new RuntimeException(e);
            } catch (InvocationTargetException e2) {
                Throwable cause = e2.getCause();
                ExceptionUtil.propagateIfInstanceOf(cause, JsonRpcException.class);
                ExceptionUtil.propagate(cause);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            } catch (JSONException e3) {
                throw new JsonRpcException(new JsonRpcError(JsonRpcError.ErrorCode.INTERNAL_ERROR, e3.toString(), null));
            }
        }
        throw new JsonRpcException(new JsonRpcError(JsonRpcError.ErrorCode.METHOD_NOT_FOUND, "Not implemented: " + str, null));
    }

    private synchronized MethodDispatchHelper findMethodDispatcher(String str) {
        Map<String, MethodDispatchHelper> map;
        boolean z;
        map = this.mMethods;
        if (map == null) {
            ObjectMapper objectMapper = this.mObjectMapper;
            Iterable<ChromeDevtoolsDomain> iterable = this.mDomainHandlers;
            Util.throwIfNull(objectMapper);
            HashMap hashMap = new HashMap();
            Util.throwIfNull(iterable);
            for (ChromeDevtoolsDomain chromeDevtoolsDomain : iterable) {
                Class<?> cls = chromeDevtoolsDomain.getClass();
                String simpleName = cls.getSimpleName();
                for (Method method : cls.getMethods()) {
                    if (method.isAnnotationPresent(ChromeDevtoolsMethod.class)) {
                        Class<?>[] parameterTypes = method.getParameterTypes();
                        String str2 = method.getDeclaringClass().getSimpleName() + "." + method.getName();
                        int length = parameterTypes.length;
                        z = true;
                        Util.throwIfNot(length == 2, "%s: expected 2 args, got %s", str2, Integer.valueOf(length));
                        Util.throwIfNot(parameterTypes[0].equals(JsonRpcPeer.class), "%s: expected 1st arg of JsonRpcPeer, got %s", str2, parameterTypes[0].getName());
                        Util.throwIfNot(parameterTypes[1].equals(JSONObject.class), "%s: expected 2nd arg of JSONObject, got %s", str2, parameterTypes[1].getName());
                        Class<?> returnType = method.getReturnType();
                        if (!returnType.equals(Void.TYPE)) {
                            Util.throwIfNot(EmptyResult.class.isAssignableFrom(returnType), "%s: expected JsonRpcResult return type, got %s", str2, returnType.getName());
                        }
                    } else {
                        z = false;
                    }
                    if (z) {
                        hashMap.put(simpleName + "." + method.getName(), new MethodDispatchHelper(objectMapper, chromeDevtoolsDomain, method));
                    }
                }
            }
            map = Collections.unmodifiableMap(hashMap);
            this.mMethods = map;
        }
        return map.get(str);
    }
}

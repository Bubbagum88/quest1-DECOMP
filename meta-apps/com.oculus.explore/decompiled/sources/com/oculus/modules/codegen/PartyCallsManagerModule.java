package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class PartyCallsManagerModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "PartyCallsManagerModule";

    protected abstract void createPartyImpl(String str, String str2, Resolver<String> resolver);

    protected abstract void createPartyV2Impl(CreatePartyParams createPartyParams, Resolver<Void> resolver);

    protected abstract void joinPartyImpl(String str, Resolver<Void> resolver);

    protected abstract void joinPartyV2Impl(String str, String str2, Resolver<String> resolver);

    protected final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("createParty", "+ssii"));
        arrayList.add(new Pair("createPartyV2", "+jii"));
        arrayList.add(new Pair("joinParty", "+sii"));
        arrayList.add(new Pair("joinPartyV2", "+ssii"));
        return arrayList;
    }

    protected final void createParty(String str, String str2, int i, int i2) {
        createPartyImpl(str, str2, ResolverFactory.createBasicResolver(this, i, i2));
    }

    protected final void createPartyV2(JSONObject jSONObject, int i, int i2) {
        createPartyV2Impl(CreatePartyParams.makeFromJSONObject(jSONObject), ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void joinParty(String str, int i, int i2) {
        joinPartyImpl(str, ResolverFactory.createVoidResolver(this, i, i2));
    }

    protected final void joinPartyV2(String str, String str2, int i, int i2) {
        joinPartyV2Impl(str, str2, ResolverFactory.createBasicResolver(this, i, i2));
    }

    public static class CreatePartyParams extends NativeModuleParcel {
        public List<String> invitedUserIDs;
        public String source;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                List<String> list = this.invitedUserIDs;
                jSONObject.put("invitedUserIDs", list == null ? JSONObject.NULL : NativeModuleParcel.convertStringListToJSONArray(list));
                jSONObject.put(PartyCallsManagerModuleImpl.SOURCE, this.source);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.invitedUserIDs = jSONObject.isNull("invitedUserIDs") ? null : NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("invitedUserIDs"));
            this.source = jSONObject.optString(PartyCallsManagerModuleImpl.SOURCE);
        }

        public static final CreatePartyParams makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            CreatePartyParams createPartyParams = new CreatePartyParams();
            createPartyParams.setFromJSONObject(jSONObject);
            return createPartyParams;
        }
    }
}

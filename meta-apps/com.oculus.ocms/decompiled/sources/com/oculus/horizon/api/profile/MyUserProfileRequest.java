package com.oculus.horizon.api.profile;

import com.google.common.base.Joiner;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import java.util.AbstractList;
import java.util.Calendar;
import kotlin.AnonymousClass000;
import kotlin.C0k8;

/* loaded from: classes2.dex */
public class MyUserProfileRequest extends ApiRequest<MyUserProfileResponse> {
    public static final int DEFAULT_PIC_SIZE = 360;
    public final String accessToken;
    public final int profilePictureDimension;

    private String getPicDimensionString() {
        Joiner joiner = new Joiner("x");
        Integer numValueOf = Integer.valueOf(this.profilePictureDimension);
        return joiner.join(new AbstractList<Object>() { // from class: com.google.common.base.Joiner.3
            public final /* synthetic */ Object val$first;
            public final /* synthetic */ Object[] val$rest;
            public final /* synthetic */ Object val$second;

            public AnonymousClass3(Object[] objArr, Object numValueOf2, Object numValueOf22) {
                objArr = objArr;
                obj = numValueOf22;
                obj = numValueOf22;
            }

            @Override // java.util.AbstractList, java.util.List
            public Object get(int i) {
                return i != 0 ? i != 1 ? objArr[i - 2] : obj : obj;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public int size() {
                return objArr.length + 2;
            }
        });
    }

    public MyUserProfileRequest(String str) {
        this.accessToken = str;
        this.profilePictureDimension = 360;
    }

    public ImmutableMap<String, String> getParams() {
        Calendar calendar = Calendar.getInstance();
        calendar.add(12, -10);
        long timeInMillis = calendar.getTimeInMillis() / 1000;
        String picDimensionString = getPicDimensionString();
        String strValueOf = String.valueOf(timeInMillis);
        C0k8.A00("pic_dimension", picDimensionString);
        C0k8.A00("sent_after", strValueOf);
        Object[] objArr = new Object[4];
        AnonymousClass000.A18(objArr, "pic_dimension", picDimensionString);
        objArr[2] = "sent_after";
        objArr[3] = strValueOf;
        return RegularImmutableMap.A00(objArr, 2);
    }

    public MyUserProfileRequest() {
        this(null);
    }
}

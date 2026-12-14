package com.oculus.tablet.cache;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.Collection;
import kotlin.AnonymousClass075;
import kotlin.AnonymousClass091;
import kotlin.C04440mx;
import kotlin.C06E;
import kotlin.C06f;
import kotlin.C07k;
import kotlin.C0C3;
import kotlin.C0nA;
import kotlin.InterfaceC005406l;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ImmutableListAdapter implements InterfaceC005406l<ImmutableList<?>> {
    /* JADX WARN: Can't rename method to resolve collision */
    @Override // kotlin.InterfaceC005406l
    public ImmutableList<?> deserialize(AnonymousClass075 anonymousClass075, Type type, C06f c06f) throws C07k {
        return ImmutableList.A0A((Collection) (anonymousClass075 == null ? null : C06E.A00(((C04440mx) c06f).A00.A01, new C0nA(anonymousClass075), new C0C3(new AnonymousClass091(null, ArrayList.class, ((ParameterizedType) type).getActualTypeArguments()[0])).A02)));
    }
}

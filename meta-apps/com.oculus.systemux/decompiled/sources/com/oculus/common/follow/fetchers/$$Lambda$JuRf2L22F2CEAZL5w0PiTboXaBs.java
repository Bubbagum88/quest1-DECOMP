package com.oculus.common.follow.fetchers;

import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import java.util.Objects;
import java.util.function.Predicate;

/* compiled from: lambda */
/* renamed from: com.oculus.common.follow.fetchers.-$$Lambda$JuRf2L22F2CEAZL5w0PiTboXaBs, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$JuRf2L22F2CEAZL5w0PiTboXaBs implements Predicate {
    public static final /* synthetic */ $$Lambda$JuRf2L22F2CEAZL5w0PiTboXaBs INSTANCE = new $$Lambda$JuRf2L22F2CEAZL5w0PiTboXaBs();

    private /* synthetic */ $$Lambda$JuRf2L22F2CEAZL5w0PiTboXaBs() {
    }

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        return Objects.nonNull((OculusUser) obj);
    }
}

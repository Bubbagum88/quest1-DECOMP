package com.facebook.graphservice.interfaces;

import com.facebook.tigon.TigonErrorException;

/* loaded from: classes2.dex */
public interface GraphQLService {

    public interface DataCallbacks {
        void onError(TigonErrorException tigonErrorException, Summary summary);

        void onUpdate(Tree tree, Summary summary);
    }

    public interface OperationCallbacks {
        void onError(TigonErrorException tigonErrorException);

        void onSuccess();
    }

    public interface Token {
        void cancel();
    }
}

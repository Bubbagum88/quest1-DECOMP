package com.facebook.graphql.minimal.service.interfaces;

/* loaded from: classes.dex */
public interface IRequest {

    public interface IBody {

        public interface IBuilder<TRequestBody extends IBody> {
        }
    }

    public interface IBuilder<TRequest extends IRequest, TRequestBody extends IBody, THeaders extends IHeaders> {
    }

    public interface IHeaders {

        public interface IBuilder<TRequestHeaders extends IHeaders> {
        }
    }
}

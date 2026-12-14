package com.oculus.metacam.vrcam;

import com.google.protobuf.AbstractMessageLite;
import com.google.protobuf.AbstractParser;
import com.google.protobuf.ByteString;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.MessageLiteOrBuilder;
import com.google.protobuf.Parser;
import com.google.protobuf.UninitializedMessageException;
import java.io.IOException;
import java.io.ObjectStreamException;

/* loaded from: classes.dex */
public final class VRCamDataChannelProtocol {

    public interface VRCamCapabilityRequestOrBuilder extends MessageLiteOrBuilder {
    }

    public interface VRCamCapabilityResponseOrBuilder extends MessageLiteOrBuilder {
    }

    public static final class VRCamCapabilityRequest extends GeneratedMessageLite implements VRCamCapabilityRequestOrBuilder {
        public static Parser<VRCamCapabilityRequest> PARSER = new AbstractParser<VRCamCapabilityRequest>() { // from class: com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityRequest.1
            @Override // com.google.protobuf.AbstractParser
            public /* bridge */ /* synthetic */ VRCamCapabilityRequest parsePartialFrom(CodedInputStream codedInputStream, ExtensionRegistryLite extensionRegistryLite) throws InvalidProtocolBufferException {
                return new VRCamCapabilityRequest(codedInputStream, extensionRegistryLite);
            }
        };
        public static final VRCamCapabilityRequest defaultInstance;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public boolean mmrcCapable_;
        public final ByteString unknownFields;

        public static final class Builder extends GeneratedMessageLite.Builder<VRCamCapabilityRequest, Builder> implements VRCamCapabilityRequestOrBuilder {
            public int bitField0_;
            public boolean mmrcCapable_;

            @Override // com.google.protobuf.MessageLiteOrBuilder
            public final boolean isInitialized() {
                return true;
            }

            @Override // com.google.protobuf.MessageLite.Builder
            public VRCamCapabilityRequest buildPartial() {
                VRCamCapabilityRequest vRCamCapabilityRequest = new VRCamCapabilityRequest(this);
                int i = (this.bitField0_ & 1) != 1 ? 0 : 1;
                vRCamCapabilityRequest.mmrcCapable_ = this.mmrcCapable_;
                vRCamCapabilityRequest.bitField0_ = i;
                return vRCamCapabilityRequest;
            }

            @Override // com.google.protobuf.AbstractMessageLite.Builder
            /* renamed from: clone, reason: merged with bridge method [inline-methods] */
            public Builder mo5clone() {
                Builder builder = new Builder();
                builder.mergeFrom(buildPartial());
                return builder;
            }

            @Override // com.google.protobuf.AbstractMessageLite.Builder
            public /* bridge */ /* synthetic */ AbstractMessageLite.Builder mergeFrom(CodedInputStream codedInputStream, ExtensionRegistryLite extensionRegistryLite) throws IOException {
                mergeFrom(codedInputStream, extensionRegistryLite);
                return this;
            }

            /* JADX WARN: Removed duplicated region for block: B:11:0x001b  */
            @Override // com.google.protobuf.AbstractMessageLite.Builder
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityRequest.Builder mergeFrom(com.google.protobuf.CodedInputStream r4, com.google.protobuf.ExtensionRegistryLite r5) throws java.io.IOException {
                /*
                    r3 = this;
                    r2 = 0
                    com.google.protobuf.Parser<com.oculus.metacam.vrcam.VRCamDataChannelProtocol$VRCamCapabilityRequest> r0 = com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityRequest.PARSER     // Catch: com.google.protobuf.InvalidProtocolBufferException -> Lf java.lang.Throwable -> L18
                    java.lang.Object r0 = r0.parsePartialFrom(r4, r5)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> Lf java.lang.Throwable -> L18
                    com.oculus.metacam.vrcam.VRCamDataChannelProtocol$VRCamCapabilityRequest r0 = (com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityRequest) r0     // Catch: com.google.protobuf.InvalidProtocolBufferException -> Lf java.lang.Throwable -> L18
                    if (r0 == 0) goto Le
                    r3.mergeFrom(r0)
                Le:
                    return r3
                Lf:
                    r0 = move-exception
                    com.google.protobuf.MessageLite r1 = r0.unfinishedMessage     // Catch: java.lang.Throwable -> L18
                    com.oculus.metacam.vrcam.VRCamDataChannelProtocol$VRCamCapabilityRequest r1 = (com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityRequest) r1     // Catch: java.lang.Throwable -> L18
                    throw r0     // Catch: java.lang.Throwable -> L15
                L15:
                    r0 = move-exception
                    r2 = r1
                    goto L19
                L18:
                    r0 = move-exception
                L19:
                    if (r2 == 0) goto L1e
                    r3.mergeFrom(r2)
                L1e:
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityRequest.Builder.mergeFrom(com.google.protobuf.CodedInputStream, com.google.protobuf.ExtensionRegistryLite):com.oculus.metacam.vrcam.VRCamDataChannelProtocol$VRCamCapabilityRequest$Builder");
            }

            public Builder mergeFrom(VRCamCapabilityRequest vRCamCapabilityRequest) {
                if (vRCamCapabilityRequest == VRCamCapabilityRequest.defaultInstance) {
                    return this;
                }
                if ((vRCamCapabilityRequest.bitField0_ & 1) == 1) {
                    boolean z = vRCamCapabilityRequest.mmrcCapable_;
                    this.bitField0_ |= 1;
                    this.mmrcCapable_ = z;
                }
                this.unknownFields = this.unknownFields.concat(vRCamCapabilityRequest.unknownFields);
                return this;
            }
        }

        static {
            VRCamCapabilityRequest vRCamCapabilityRequest = new VRCamCapabilityRequest(true);
            defaultInstance = vRCamCapabilityRequest;
            vRCamCapabilityRequest.mmrcCapable_ = false;
        }

        public VRCamCapabilityRequest(CodedInputStream codedInputStream, ExtensionRegistryLite extensionRegistryLite) throws InvalidProtocolBufferException {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.mmrcCapable_ = false;
            ByteString.Output newOutput = ByteString.newOutput();
            CodedOutputStream newInstance = CodedOutputStream.newInstance(newOutput);
            boolean z = false;
            while (!z) {
                try {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.mmrcCapable_ = codedInputStream.readBool();
                            } else if (!codedInputStream.skipField(readTag, newInstance)) {
                            }
                        }
                        z = true;
                    } catch (Throwable th) {
                        try {
                            newInstance.flush();
                        } catch (IOException unused) {
                        } catch (Throwable th2) {
                            this.unknownFields = newOutput.toByteString();
                            throw th2;
                        }
                        this.unknownFields = newOutput.toByteString();
                        throw th;
                    }
                } catch (InvalidProtocolBufferException e) {
                    e.unfinishedMessage = this;
                    throw e;
                } catch (IOException e2) {
                    InvalidProtocolBufferException invalidProtocolBufferException = new InvalidProtocolBufferException(e2.getMessage());
                    invalidProtocolBufferException.unfinishedMessage = this;
                    throw invalidProtocolBufferException;
                }
            }
            try {
                newInstance.flush();
            } catch (IOException unused2) {
            } catch (Throwable th3) {
                this.unknownFields = newOutput.toByteString();
                throw th3;
            }
            this.unknownFields = newOutput.toByteString();
        }

        public VRCamCapabilityRequest(GeneratedMessageLite.Builder builder) {
            super(builder);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = builder.unknownFields;
        }

        public VRCamCapabilityRequest(boolean z) {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = ByteString.EMPTY;
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int size = ((this.bitField0_ & 1) == 1 ? 0 + 2 : 0) + this.unknownFields.size();
            this.memoizedSerializedSize = size;
            return size;
        }

        @Override // com.google.protobuf.MessageLiteOrBuilder
        public final boolean isInitialized() {
            byte b = this.memoizedIsInitialized;
            if (b == 1) {
                return true;
            }
            if (b == 0) {
                return false;
            }
            this.memoizedIsInitialized = (byte) 1;
            return true;
        }

        public static Builder newBuilder() {
            return new Builder();
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        public Object writeReplace() throws ObjectStreamException {
            return super.writeReplace();
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            getSerializedSize();
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeBool(1, this.mmrcCapable_);
            }
            codedOutputStream.writeRawBytes(this.unknownFields);
        }
    }

    public static final class VRCamCapabilityResponse extends GeneratedMessageLite implements VRCamCapabilityResponseOrBuilder {
        public static Parser<VRCamCapabilityResponse> PARSER = new AbstractParser<VRCamCapabilityResponse>() { // from class: com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityResponse.1
            @Override // com.google.protobuf.AbstractParser
            public /* bridge */ /* synthetic */ VRCamCapabilityResponse parsePartialFrom(CodedInputStream codedInputStream, ExtensionRegistryLite extensionRegistryLite) throws InvalidProtocolBufferException {
                return new VRCamCapabilityResponse(codedInputStream, extensionRegistryLite);
            }
        };
        public static final VRCamCapabilityResponse defaultInstance;
        public int bitField0_;
        public byte memoizedIsInitialized;
        public int memoizedSerializedSize;
        public boolean mmrcEnabled_;
        public boolean supportPersistentMode_;
        public final ByteString unknownFields;

        public static final class Builder extends GeneratedMessageLite.Builder<VRCamCapabilityResponse, Builder> implements VRCamCapabilityResponseOrBuilder {
            public int bitField0_;
            public boolean mmrcEnabled_;
            public boolean supportPersistentMode_;

            @Override // com.google.protobuf.MessageLiteOrBuilder
            public final boolean isInitialized() {
                return true;
            }

            public static /* synthetic */ Builder access$9500() {
                return new Builder();
            }

            public VRCamCapabilityResponse build() {
                VRCamCapabilityResponse buildPartial = buildPartial();
                if (buildPartial.isInitialized()) {
                    return buildPartial;
                }
                throw new UninitializedMessageException(buildPartial);
            }

            @Override // com.google.protobuf.MessageLite.Builder
            public VRCamCapabilityResponse buildPartial() {
                VRCamCapabilityResponse vRCamCapabilityResponse = new VRCamCapabilityResponse(this);
                int i = this.bitField0_;
                int i2 = (i & 1) != 1 ? 0 : 1;
                vRCamCapabilityResponse.supportPersistentMode_ = this.supportPersistentMode_;
                if ((i & 2) == 2) {
                    i2 |= 2;
                }
                vRCamCapabilityResponse.mmrcEnabled_ = this.mmrcEnabled_;
                vRCamCapabilityResponse.bitField0_ = i2;
                return vRCamCapabilityResponse;
            }

            @Override // com.google.protobuf.AbstractMessageLite.Builder
            /* renamed from: clone */
            public Builder mo5clone() {
                Builder builder = new Builder();
                builder.mergeFrom(buildPartial());
                return builder;
            }

            @Override // com.google.protobuf.AbstractMessageLite.Builder
            public /* bridge */ /* synthetic */ AbstractMessageLite.Builder mergeFrom(CodedInputStream codedInputStream, ExtensionRegistryLite extensionRegistryLite) throws IOException {
                mergeFrom(codedInputStream, extensionRegistryLite);
                return this;
            }

            /* JADX WARN: Removed duplicated region for block: B:11:0x001b  */
            @Override // com.google.protobuf.AbstractMessageLite.Builder
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityResponse.Builder mergeFrom(com.google.protobuf.CodedInputStream r4, com.google.protobuf.ExtensionRegistryLite r5) throws java.io.IOException {
                /*
                    r3 = this;
                    r2 = 0
                    com.google.protobuf.Parser<com.oculus.metacam.vrcam.VRCamDataChannelProtocol$VRCamCapabilityResponse> r0 = com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityResponse.PARSER     // Catch: com.google.protobuf.InvalidProtocolBufferException -> Lf java.lang.Throwable -> L18
                    java.lang.Object r0 = r0.parsePartialFrom(r4, r5)     // Catch: com.google.protobuf.InvalidProtocolBufferException -> Lf java.lang.Throwable -> L18
                    com.oculus.metacam.vrcam.VRCamDataChannelProtocol$VRCamCapabilityResponse r0 = (com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityResponse) r0     // Catch: com.google.protobuf.InvalidProtocolBufferException -> Lf java.lang.Throwable -> L18
                    if (r0 == 0) goto Le
                    r3.mergeFrom(r0)
                Le:
                    return r3
                Lf:
                    r0 = move-exception
                    com.google.protobuf.MessageLite r1 = r0.unfinishedMessage     // Catch: java.lang.Throwable -> L18
                    com.oculus.metacam.vrcam.VRCamDataChannelProtocol$VRCamCapabilityResponse r1 = (com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityResponse) r1     // Catch: java.lang.Throwable -> L18
                    throw r0     // Catch: java.lang.Throwable -> L15
                L15:
                    r0 = move-exception
                    r2 = r1
                    goto L19
                L18:
                    r0 = move-exception
                L19:
                    if (r2 == 0) goto L1e
                    r3.mergeFrom(r2)
                L1e:
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.vrcam.VRCamDataChannelProtocol.VRCamCapabilityResponse.Builder.mergeFrom(com.google.protobuf.CodedInputStream, com.google.protobuf.ExtensionRegistryLite):com.oculus.metacam.vrcam.VRCamDataChannelProtocol$VRCamCapabilityResponse$Builder");
            }

            public Builder mergeFrom(VRCamCapabilityResponse vRCamCapabilityResponse) {
                if (vRCamCapabilityResponse == VRCamCapabilityResponse.defaultInstance) {
                    return this;
                }
                int i = vRCamCapabilityResponse.bitField0_;
                if ((i & 1) == 1) {
                    setSupportPersistentMode(vRCamCapabilityResponse.supportPersistentMode_);
                }
                if ((i & 2) == 2) {
                    setMmrcEnabled(vRCamCapabilityResponse.mmrcEnabled_);
                }
                this.unknownFields = this.unknownFields.concat(vRCamCapabilityResponse.unknownFields);
                return this;
            }

            public Builder setMmrcEnabled(boolean z) {
                this.bitField0_ |= 2;
                this.mmrcEnabled_ = z;
                return this;
            }

            public Builder setSupportPersistentMode(boolean z) {
                this.bitField0_ |= 1;
                this.supportPersistentMode_ = z;
                return this;
            }
        }

        static {
            VRCamCapabilityResponse vRCamCapabilityResponse = new VRCamCapabilityResponse(true);
            defaultInstance = vRCamCapabilityResponse;
            vRCamCapabilityResponse.initFields();
        }

        public VRCamCapabilityResponse(CodedInputStream codedInputStream, ExtensionRegistryLite extensionRegistryLite) throws InvalidProtocolBufferException {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            initFields();
            ByteString.Output newOutput = ByteString.newOutput();
            CodedOutputStream newInstance = CodedOutputStream.newInstance(newOutput);
            boolean z = false;
            while (!z) {
                try {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.supportPersistentMode_ = codedInputStream.readBool();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.mmrcEnabled_ = codedInputStream.readBool();
                            } else if (!codedInputStream.skipField(readTag, newInstance)) {
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        e.unfinishedMessage = this;
                        throw e;
                    } catch (IOException e2) {
                        InvalidProtocolBufferException invalidProtocolBufferException = new InvalidProtocolBufferException(e2.getMessage());
                        invalidProtocolBufferException.unfinishedMessage = this;
                        throw invalidProtocolBufferException;
                    }
                } catch (Throwable th) {
                    try {
                        newInstance.flush();
                    } catch (IOException unused) {
                    } catch (Throwable th2) {
                        this.unknownFields = newOutput.toByteString();
                        throw th2;
                    }
                    this.unknownFields = newOutput.toByteString();
                    throw th;
                }
            }
            try {
                newInstance.flush();
            } catch (IOException unused2) {
            } catch (Throwable th3) {
                this.unknownFields = newOutput.toByteString();
                throw th3;
            }
            this.unknownFields = newOutput.toByteString();
        }

        public VRCamCapabilityResponse(GeneratedMessageLite.Builder builder) {
            super(builder);
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = builder.unknownFields;
        }

        public VRCamCapabilityResponse(boolean z) {
            this.memoizedIsInitialized = (byte) -1;
            this.memoizedSerializedSize = -1;
            this.unknownFields = ByteString.EMPTY;
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int i2 = this.bitField0_;
            int i3 = (i2 & 1) == 1 ? 0 + 2 : 0;
            if ((i2 & 2) == 2) {
                i3 += 2;
            }
            int size = i3 + this.unknownFields.size();
            this.memoizedSerializedSize = size;
            return size;
        }

        private void initFields() {
            this.supportPersistentMode_ = false;
            this.mmrcEnabled_ = false;
        }

        @Override // com.google.protobuf.MessageLiteOrBuilder
        public final boolean isInitialized() {
            byte b = this.memoizedIsInitialized;
            if (b == 1) {
                return true;
            }
            if (b == 0) {
                return false;
            }
            this.memoizedIsInitialized = (byte) 1;
            return true;
        }

        public static Builder newBuilder() {
            return Builder.access$9500();
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        public Object writeReplace() throws ObjectStreamException {
            return super.writeReplace();
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            getSerializedSize();
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeBool(1, this.supportPersistentMode_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeBool(2, this.mmrcEnabled_);
            }
            codedOutputStream.writeRawBytes(this.unknownFields);
        }
    }
}

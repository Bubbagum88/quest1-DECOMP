package com.facebook.hyperthrift.reflect;

import X.AnonymousClass000;
import com.facebook.assistant.clientplatform.keyboard.TranscriptionFeedback;
import com.facebook.assistant.oacr.aum.BoundingBox;
import com.facebook.assistant.oacr.aum.ConversationAction;
import com.facebook.assistant.oacr.aum.ConversationActions;
import com.facebook.assistant.oacr.aum.LocationCoordinate;
import com.facebook.assistant.oacr.aum.ObjectInPhoto;
import com.facebook.assistant.oacr.aum.OffloadInformation;
import com.facebook.assistant.oacr.aum.PersonInPhoto;
import com.facebook.assistant.oacr.aum.TextDocument;
import com.facebook.assistant.oacr.config.OacrTrimSpec;
import com.facebook.assistant.sdk.thrift.AccountsUpdateHandlerDesc;
import com.facebook.assistant.sdk.thrift.ActionDesc;
import com.facebook.assistant.sdk.thrift.ActionMetadata;
import com.facebook.assistant.sdk.thrift.ActionResponse;
import com.facebook.assistant.sdk.thrift.ActionResponseSlot;
import com.facebook.assistant.sdk.thrift.AssistantViewMetadata;
import com.facebook.assistant.sdk.thrift.AudioDesc;
import com.facebook.assistant.sdk.thrift.AudioInputStreamDesc;
import com.facebook.assistant.sdk.thrift.CallStateChangeHandlerDesc;
import com.facebook.assistant.sdk.thrift.CommunicationConfig;
import com.facebook.assistant.sdk.thrift.ConfigEvent;
import com.facebook.assistant.sdk.thrift.ConfigItem;
import com.facebook.assistant.sdk.thrift.ConfigValueUnion;
import com.facebook.assistant.sdk.thrift.ContactsUpdateHandlerDesc;
import com.facebook.assistant.sdk.thrift.InteractionCompleteMessage;
import com.facebook.assistant.sdk.thrift.InteractionErrorMessage;
import com.facebook.assistant.sdk.thrift.InteractionMetadata;
import com.facebook.assistant.sdk.thrift.MobileConfigMap;
import com.facebook.assistant.sdk.thrift.OnDeviceApplicationEntity;
import com.facebook.assistant.sdk.thrift.OnDeviceEntityConfig;
import com.facebook.assistant.sdk.thrift.OpenMessageThreadParams;
import com.facebook.assistant.sdk.thrift.PrototypeSlotHints;
import com.facebook.assistant.sdk.thrift.ReadinessStatusMessage;
import com.facebook.assistant.sdk.thrift.ResourceAlreadyDownloadedMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadCancelledMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadFinishedMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadProgressMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadRequestedMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadStartedMessage;
import com.facebook.assistant.sdk.thrift.RuntimeAssistantViewMessage;
import com.facebook.assistant.sdk.thrift.RuntimeRenderAssistantUI;
import com.facebook.assistant.sdk.thrift.RuntimeRenderAttention;
import com.facebook.assistant.sdk.thrift.RuntimeRenderTranscription;
import com.facebook.assistant.sdk.thrift.RuntimeStateChanged;
import com.facebook.assistant.sdk.thrift.RuntimeStateInteractionCompleted;
import com.facebook.assistant.sdk.thrift.RuntimeStateTtsCompleted;
import com.facebook.assistant.sdk.thrift.RuntimeStopInteractionMessage;
import com.facebook.assistant.sdk.thrift.RuntimeVoiceActionMessage;
import com.facebook.assistant.sdk.thrift.ScreenConfig;
import com.facebook.assistant.sdk.thrift.ScreenTouchRequest;
import com.facebook.assistant.sdk.thrift.SendMessageParams;
import com.facebook.assistant.sdk.thrift.StartCallParams;
import com.facebook.assistant.sdk.thrift.TouchActivationDesc;
import com.facebook.assistant.sdk.thrift.TranscriptionDesc;
import com.facebook.assistant.sdk.thrift.WakewordActivationDesc;
import com.facebook.assistant.thrift.AssistantMultiModalContext;
import com.facebook.assistant.thrift.ContextualStateChangeEvent;
import com.facebook.assistant.thrift.FocalObject;
import com.facebook.assistant.thrift.FocalObjectContext;
import com.facebook.assistant.thrift.LocationContext;
import com.facebook.assistant.thrift.PersonalLocation;
import com.facebook.assistant.thrift.Place;
import com.facebook.assistant.thrift.PublicLocation;
import com.facebook.assistant.thrift.SocialPresenceChangedEvent;
import com.facebook.assistant.thrift.SocialPresenceContext;
import com.facebook.assistant.thrift.SocialPresencePerson;
import com.facebook.assistant.thrift.TranscriptionRequestOptions;
import com.facebook.assistant.thrift.UserActivityContext;
import com.facebook.assistant.thrift.UserLocationChangedEvent;
import com.facebook.assistant.thrift.UserLocationContext;
import com.facebook.assistant.thrift.UserMovementActivity;
import com.facebook.assistant.thrift.UserMovementActivityChangedEvent;
import com.facebook.assistant.thrift.VideoFrameBox;
import com.facebook.assistant.thrift.Visit;
import com.facebook.assistant.thrift.VisitStateChangeEvent;
import com.facebook.assistant.thrift.VoiceRequestOptions;
import com.facebook.assistant.thrift.WorldPoint;
import com.facebook.assistant.thrift.message.common.Person;
import com.facebook.assistant.thrift.message.common.PhoneEntry;
import com.facebook.assistant.thrift.message.types.AnnounceMusic;
import com.facebook.assistant.thrift.message.types.GetBirthday;
import com.facebook.assistant.thrift.message.types.HelpShowDomain;
import com.facebook.assistant.thrift.message.types.IncomingCallNotification;
import com.facebook.assistant.thrift.message.types.ReminderSubscription;
import com.facebook.assistant.thrift.message.types.ShareConfirm;
import com.facebook.assistant.thrift.ux.AssistantAttribution;
import com.facebook.assistant.thrift.ux.AssistantBadge;
import com.facebook.assistant.thrift.ux.AssistantCard;
import com.facebook.assistant.thrift.ux.AssistantCheckbox;
import com.facebook.assistant.thrift.ux.AssistantDecoratedText;
import com.facebook.assistant.thrift.ux.AssistantEditableAttributes;
import com.facebook.assistant.thrift.ux.AssistantEditablePanel;
import com.facebook.assistant.thrift.ux.AssistantFbtText;
import com.facebook.assistant.thrift.ux.AssistantFooter;
import com.facebook.assistant.thrift.ux.AssistantHeader;
import com.facebook.assistant.thrift.ux.AssistantImage;
import com.facebook.assistant.thrift.ux.AssistantImageSize;
import com.facebook.assistant.thrift.ux.AssistantLink;
import com.facebook.assistant.thrift.ux.AssistantMultilineText;
import com.facebook.assistant.thrift.ux.AssistantObfuscationAttributes;
import com.facebook.assistant.thrift.ux.AssistantTemplate;
import com.facebook.assistant.thrift.ux.AssistantTemplateLogging;
import com.facebook.assistant.thrift.ux.AssistantTextUnion;
import com.facebook.assistant.thrift.ux.ConfirmActionTemplate;
import com.facebook.assistant.thrift.ux.EyeBrowHeader;
import com.facebook.assistant.thrift.ux.HelpCard;
import com.facebook.assistant.thrift.ux.HelpCardExample;
import com.facebook.assistant.thrift.ux.HelpCardLevelUpLogging;
import com.facebook.assistant.thrift.ux.ListGroup;
import com.facebook.assistant.thrift.ux.ListPanelSize;
import com.facebook.assistant.thrift.ux.ListTemplate;
import com.facebook.assistant.thrift.ux.SimpleCard;
import com.facebook.assistant.thrift.ux.SimplePanelSize;
import com.facebook.assistant.thrift.ux.SimpleTemplate;
import com.facebook.assistant.thrift.ux.TextDecoration;
import com.facebook.assistant.thrift.ux.TimeTemplate;
import com.facebook.assistant.thrift.ux.Video;
import com.facebook.assistant.thrift.ux.VideoCard;
import com.facebook.assistant.thrift.ux.WeatherCard;
import com.facebook.assistant.thrift.ux.WeatherRawDateTimeParams;
import com.facebook.assistant.thrift.ux.WeatherTemplate;
import com.facebook.assistant.voicesdk.thrift.DeviceContext;
import com.facebook.assistant.voicesdk.thrift.Intent;
import com.facebook.assistant.voicesdk.thrift.Trait;
import com.facebook.assistant.voicesdk.thrift.ViewerContext;
import com.facebook.assistant.voicesdk.thrift.VoiceSDKContext;
import com.facebook.assistant.voicesdk.thrift.VoiceSDKResponse;
import com.facebook.assistant.voicesdk.thrift.WitEntity;
import com.facebook.logginginfra.falco.AppScopedIdentity;
import com.facebook.logginginfra.falco.BackendServiceIntegration;
import com.facebook.logginginfra.falco.BackendServiceSource;
import com.facebook.logginginfra.falco.Batch;
import com.facebook.logginginfra.falco.BladeRunnerIntegration;
import com.facebook.logginginfra.falco.Checksum;
import com.facebook.logginginfra.falco.ClientSource;
import com.facebook.logginginfra.falco.EncodedData;
import com.facebook.logginginfra.falco.Event;
import com.facebook.logginginfra.falco.EventPayload;
import com.facebook.logginginfra.falco.FacebookIdentity;
import com.facebook.logginginfra.falco.FetchSamplingConfigDirective;
import com.facebook.logginginfra.falco.ForegroundSession;
import com.facebook.logginginfra.falco.FunnelEventSamplingConfig;
import com.facebook.logginginfra.falco.FunnelFullSampling;
import com.facebook.logginginfra.falco.FunnelPartialSampling;
import com.facebook.logginginfra.falco.FunnelSamplingConfig;
import com.facebook.logginginfra.falco.FunnelSamplingType;
import com.facebook.logginginfra.falco.Identifier;
import com.facebook.logginginfra.falco.Identity;
import com.facebook.logginginfra.falco.Integration;
import com.facebook.logginginfra.falco.MobileClientSource;
import com.facebook.logginginfra.falco.PartitioningKey;
import com.facebook.logginginfra.falco.PigeonEventSamplingConfig;
import com.facebook.logginginfra.falco.PigeonFullSampling;
import com.facebook.logginginfra.falco.PigeonNestDirective;
import com.facebook.logginginfra.falco.PigeonNestRequest;
import com.facebook.logginginfra.falco.PigeonNestResponse;
import com.facebook.logginginfra.falco.PigeonPartialSampling;
import com.facebook.logginginfra.falco.PigeonSamplingConfig;
import com.facebook.logginginfra.falco.PigeonSamplingType;
import com.facebook.logginginfra.falco.PrivacyContext;
import com.facebook.logginginfra.falco.ProcessRequestDirective;
import com.facebook.logginginfra.falco.Proxy;
import com.facebook.logginginfra.falco.QPLSamplingConfig;
import com.facebook.logginginfra.falco.Request;
import com.facebook.logginginfra.falco.SamplingChecksum;
import com.facebook.logginginfra.falco.SamplingConfig;
import com.facebook.logginginfra.falco.SamplingRequest;
import com.facebook.logginginfra.falco.ScalingFactor;
import com.facebook.logginginfra.falco.Session;
import com.facebook.logginginfra.falco.Source;
import com.facebook.logginginfra.falco.Upload;
import com.facebook.logginginfra.falco.WebClientSource;
import com.facebook.messenger.assistant.thrift.Account;
import com.facebook.messenger.assistant.thrift.AccountContacts;
import com.facebook.messenger.assistant.thrift.AccountsList;
import com.facebook.messenger.assistant.thrift.AcfExecutionSpec;
import com.facebook.messenger.assistant.thrift.AckDialogActOutline;
import com.facebook.messenger.assistant.thrift.AgentContext;
import com.facebook.messenger.assistant.thrift.AgentFail;
import com.facebook.messenger.assistant.thrift.AgentNeedsUserInput;
import com.facebook.messenger.assistant.thrift.AgentRequest;
import com.facebook.messenger.assistant.thrift.AgentResponse;
import com.facebook.messenger.assistant.thrift.AgentSuccess;
import com.facebook.messenger.assistant.thrift.AlarmControlResponseAction;
import com.facebook.messenger.assistant.thrift.AlarmControlV2ResponseAction;
import com.facebook.messenger.assistant.thrift.AlarmState;
import com.facebook.messenger.assistant.thrift.AlarmsCommand;
import com.facebook.messenger.assistant.thrift.AllowList;
import com.facebook.messenger.assistant.thrift.AlohaCallState;
import com.facebook.messenger.assistant.thrift.AnnotationParams;
import com.facebook.messenger.assistant.thrift.AppControlResponseAction;
import com.facebook.messenger.assistant.thrift.AppExecutionSpec;
import com.facebook.messenger.assistant.thrift.ApplicationVoiceCommandContext;
import com.facebook.messenger.assistant.thrift.ApplicationVoiceCommandDefinition;
import com.facebook.messenger.assistant.thrift.ApplicationVoiceCommandResponse;
import com.facebook.messenger.assistant.thrift.ApplicationVoiceCommandResponseAction;
import com.facebook.messenger.assistant.thrift.ArbitrationResult;
import com.facebook.messenger.assistant.thrift.Argument;
import com.facebook.messenger.assistant.thrift.AsrFederatedLearningData;
import com.facebook.messenger.assistant.thrift.AsrOverrides;
import com.facebook.messenger.assistant.thrift.AsrResult;
import com.facebook.messenger.assistant.thrift.AssistantAction;
import com.facebook.messenger.assistant.thrift.AssistantAgentTurnEntry;
import com.facebook.messenger.assistant.thrift.AssistantClientMessage;
import com.facebook.messenger.assistant.thrift.AssistantClientMessageHeader;
import com.facebook.messenger.assistant.thrift.AssistantClientOpaqueRequest;
import com.facebook.messenger.assistant.thrift.AssistantClientRequest;
import com.facebook.messenger.assistant.thrift.AssistantDebuggingResponse;
import com.facebook.messenger.assistant.thrift.AssistantPayload;
import com.facebook.messenger.assistant.thrift.AssistantServerContext;
import com.facebook.messenger.assistant.thrift.AssistantServerMessage;
import com.facebook.messenger.assistant.thrift.AssistantServerMessageHeader;
import com.facebook.messenger.assistant.thrift.AssistantTask;
import com.facebook.messenger.assistant.thrift.AsyncVideoMsgControlResponseAction;
import com.facebook.messenger.assistant.thrift.BatchResponseContinuationRequest;
import com.facebook.messenger.assistant.thrift.BluetoothState;
import com.facebook.messenger.assistant.thrift.BrightnessControlResponseAction;
import com.facebook.messenger.assistant.thrift.CacheClientInfoRequest;
import com.facebook.messenger.assistant.thrift.CallDisambiguationTurnTracking;
import com.facebook.messenger.assistant.thrift.CallFriendResponseAction;
import com.facebook.messenger.assistant.thrift.CallUserResponseAction;
import com.facebook.messenger.assistant.thrift.CameraControlResponseAction;
import com.facebook.messenger.assistant.thrift.CancelDialogActOutline;
import com.facebook.messenger.assistant.thrift.CaptionMessage;
import com.facebook.messenger.assistant.thrift.ClientActionDefinition;
import com.facebook.messenger.assistant.thrift.ClientContractDefinition;
import com.facebook.messenger.assistant.thrift.ClientInteractionOption;
import com.facebook.messenger.assistant.thrift.CommsContext;
import com.facebook.messenger.assistant.thrift.CommunicationCapability;
import com.facebook.messenger.assistant.thrift.CommunicationProviderConfig;
import com.facebook.messenger.assistant.thrift.ComponentOverrides;
import com.facebook.messenger.assistant.thrift.ComposerFulfillmentMockData;
import com.facebook.messenger.assistant.thrift.ComposerTestSettings;
import com.facebook.messenger.assistant.thrift.ConditionNode;
import com.facebook.messenger.assistant.thrift.ConditionNodeEdge;
import com.facebook.messenger.assistant.thrift.ConditionalTaskTrigger;
import com.facebook.messenger.assistant.thrift.Confirm;
import com.facebook.messenger.assistant.thrift.ConfirmDialogActOutline;
import com.facebook.messenger.assistant.thrift.ConfirmationData;
import com.facebook.messenger.assistant.thrift.Contact;
import com.facebook.messenger.assistant.thrift.ContactMetadata;
import com.facebook.messenger.assistant.thrift.ContactsUpdate;
import com.facebook.messenger.assistant.thrift.ContextKey;
import com.facebook.messenger.assistant.thrift.ContrastDiscourseActOutline;
import com.facebook.messenger.assistant.thrift.ConversationHelperAction;
import com.facebook.messenger.assistant.thrift.CuResponseHeader;
import com.facebook.messenger.assistant.thrift.DefaultCommunicationProviderConfig;
import com.facebook.messenger.assistant.thrift.DefaultMusicProviderControlAction;
import com.facebook.messenger.assistant.thrift.DeletedMessage;
import com.facebook.messenger.assistant.thrift.DeletedMessages;
import com.facebook.messenger.assistant.thrift.DemoPagerTTSStreamingContext;
import com.facebook.messenger.assistant.thrift.DeviceAccounts;
import com.facebook.messenger.assistant.thrift.DeviceCapabilities;
import com.facebook.messenger.assistant.thrift.DeviceControlResponseAction;
import com.facebook.messenger.assistant.thrift.DeviceDisplayMetrics;
import com.facebook.messenger.assistant.thrift.DeviceSleepResponseAction;
import com.facebook.messenger.assistant.thrift.DialogAct;
import com.facebook.messenger.assistant.thrift.DialogActOutline;
import com.facebook.messenger.assistant.thrift.DialogActionData;
import com.facebook.messenger.assistant.thrift.DialogPolicyActionOverrides;
import com.facebook.messenger.assistant.thrift.DialogResult;
import com.facebook.messenger.assistant.thrift.DialogUpdateRequest;
import com.facebook.messenger.assistant.thrift.DisambDialogActOutline;
import com.facebook.messenger.assistant.thrift.Disambiguate;
import com.facebook.messenger.assistant.thrift.DisambiguationData;
import com.facebook.messenger.assistant.thrift.DisambiguationItem;
import com.facebook.messenger.assistant.thrift.DiscourseActOutline;
import com.facebook.messenger.assistant.thrift.DisplayResponseAction;
import com.facebook.messenger.assistant.thrift.DisplayToastMsgResponseAction;
import com.facebook.messenger.assistant.thrift.DisplayablePhoto;
import com.facebook.messenger.assistant.thrift.DisplayablePhotosHubMediaContent;
import com.facebook.messenger.assistant.thrift.DisplayableVideo;
import com.facebook.messenger.assistant.thrift.EffectControlResponseAction;
import com.facebook.messenger.assistant.thrift.EndConversationResponseAction;
import com.facebook.messenger.assistant.thrift.EntityAttribute;
import com.facebook.messenger.assistant.thrift.EpisodicMemory;
import com.facebook.messenger.assistant.thrift.ErrorCondition;
import com.facebook.messenger.assistant.thrift.ErrorConfig;
import com.facebook.messenger.assistant.thrift.ErrorDialogActOutline;
import com.facebook.messenger.assistant.thrift.ErrorHandlingSpec;
import com.facebook.messenger.assistant.thrift.EstimateErrorRate;
import com.facebook.messenger.assistant.thrift.ExternalDisplay;
import com.facebook.messenger.assistant.thrift.ExternalDisplayControlResponseAction;
import com.facebook.messenger.assistant.thrift.FetchLatencyInfoClientRequest;
import com.facebook.messenger.assistant.thrift.FilterAND;
import com.facebook.messenger.assistant.thrift.FilterArgumentPresence;
import com.facebook.messenger.assistant.thrift.FilterArgumentValue;
import com.facebook.messenger.assistant.thrift.FilterClient;
import com.facebook.messenger.assistant.thrift.FilterCondition;
import com.facebook.messenger.assistant.thrift.FilterOR;
import com.facebook.messenger.assistant.thrift.FilterValue;
import com.facebook.messenger.assistant.thrift.FinalTranscription;
import com.facebook.messenger.assistant.thrift.ForceSpotifyPreviousTrackResponseAction;
import com.facebook.messenger.assistant.thrift.FreeText;
import com.facebook.messenger.assistant.thrift.FreeTextRange;
import com.facebook.messenger.assistant.thrift.FriendEntry;
import com.facebook.messenger.assistant.thrift.FulfillmentResult;
import com.facebook.messenger.assistant.thrift.GatingOverride;
import com.facebook.messenger.assistant.thrift.GenericErrorResponseAction;
import com.facebook.messenger.assistant.thrift.GeofenceTriggerRequest;
import com.facebook.messenger.assistant.thrift.GlobalPickerOwner;
import com.facebook.messenger.assistant.thrift.GoHomeResponseAction;
import com.facebook.messenger.assistant.thrift.GroupEntity;
import com.facebook.messenger.assistant.thrift.GroupParticipant;
import com.facebook.messenger.assistant.thrift.GuideDialogActOutline;
import com.facebook.messenger.assistant.thrift.ImageRequest;
import com.facebook.messenger.assistant.thrift.InCallVideoControlResponseAction;
import com.facebook.messenger.assistant.thrift.InboxMessageEntity;
import com.facebook.messenger.assistant.thrift.InboxMessageMetadata;
import com.facebook.messenger.assistant.thrift.InboxSnapshotCollectionEntity;
import com.facebook.messenger.assistant.thrift.InboxSnapshotEntity;
import com.facebook.messenger.assistant.thrift.InboxThread;
import com.facebook.messenger.assistant.thrift.InboxUpdateActionEntity;
import com.facebook.messenger.assistant.thrift.IncomingCallResponseAction;
import com.facebook.messenger.assistant.thrift.InformDialogActOutline;
import com.facebook.messenger.assistant.thrift.IntermediateTranscription;
import com.facebook.messenger.assistant.thrift.JoinDiscourseActOutline;
import com.facebook.messenger.assistant.thrift.JustifyDiscourseActOutline;
import com.facebook.messenger.assistant.thrift.LexicalizedEntity;
import com.facebook.messenger.assistant.thrift.Location;
import com.facebook.messenger.assistant.thrift.MCValueUnion;
import com.facebook.messenger.assistant.thrift.MediaControlResponseAction;
import com.facebook.messenger.assistant.thrift.MediaEntry;
import com.facebook.messenger.assistant.thrift.MediaSeekTo;
import com.facebook.messenger.assistant.thrift.MediaState;
import com.facebook.messenger.assistant.thrift.MediaStationPlayResponseAction;
import com.facebook.messenger.assistant.thrift.MemoryServiceRecallRequest;
import com.facebook.messenger.assistant.thrift.MessagingAnnouncementSettings;
import com.facebook.messenger.assistant.thrift.MultiModalContextUpdate;
import com.facebook.messenger.assistant.thrift.MultiResponseAction;
import com.facebook.messenger.assistant.thrift.NLGModalityConfig;
import com.facebook.messenger.assistant.thrift.NativeRpcRequest;
import com.facebook.messenger.assistant.thrift.NativeTemplateResponseAction;
import com.facebook.messenger.assistant.thrift.NextSuperFrameRequest;
import com.facebook.messenger.assistant.thrift.NlgResult;
import com.facebook.messenger.assistant.thrift.NluResult;
import com.facebook.messenger.assistant.thrift.OacrInitParams;
import com.facebook.messenger.assistant.thrift.OculusDeviceState;
import com.facebook.messenger.assistant.thrift.OnDeviceArgument;
import com.facebook.messenger.assistant.thrift.OnDeviceEntity;
import com.facebook.messenger.assistant.thrift.OnDeviceSlot;
import com.facebook.messenger.assistant.thrift.OndeviceAgentExecutionSpec;
import com.facebook.messenger.assistant.thrift.OndeviceTaskArgumentSchema;
import com.facebook.messenger.assistant.thrift.OndeviceTaskConversationSpec;
import com.facebook.messenger.assistant.thrift.OndeviceTaskDeploymentSpec;
import com.facebook.messenger.assistant.thrift.OndeviceTaskExecutionSpec;
import com.facebook.messenger.assistant.thrift.OndeviceTaskSpecification;
import com.facebook.messenger.assistant.thrift.OndeviceTaskSpecifications;
import com.facebook.messenger.assistant.thrift.OndeviceTaskTriggeringSpec;
import com.facebook.messenger.assistant.thrift.OpaqueRequest;
import com.facebook.messenger.assistant.thrift.Param;
import com.facebook.messenger.assistant.thrift.PersonEntity;
import com.facebook.messenger.assistant.thrift.PhoneNumber;
import com.facebook.messenger.assistant.thrift.PhotoCaptionData;
import com.facebook.messenger.assistant.thrift.PhotoboothState;
import com.facebook.messenger.assistant.thrift.PlaySpotifyLanguageResponseAction;
import com.facebook.messenger.assistant.thrift.PortalBiometrics;
import com.facebook.messenger.assistant.thrift.Posting;
import com.facebook.messenger.assistant.thrift.PredefinedIntentRequest;
import com.facebook.messenger.assistant.thrift.PrivacyFlags;
import com.facebook.messenger.assistant.thrift.ProactiveAssistantRequest;
import com.facebook.messenger.assistant.thrift.ProactiveTestSettings;
import com.facebook.messenger.assistant.thrift.PromptDialogActOutline;
import com.facebook.messenger.assistant.thrift.PrototypeMultiModalContext;
import com.facebook.messenger.assistant.thrift.QEOverride;
import com.facebook.messenger.assistant.thrift.QEParamValue;
import com.facebook.messenger.assistant.thrift.ReasoningOverrides;
import com.facebook.messenger.assistant.thrift.RecommendDialogActOutline;
import com.facebook.messenger.assistant.thrift.Relationship;
import com.facebook.messenger.assistant.thrift.ReminderCommand;
import com.facebook.messenger.assistant.thrift.ReminderControlResponseAction;
import com.facebook.messenger.assistant.thrift.ReminderLocation;
import com.facebook.messenger.assistant.thrift.ReminderState;
import com.facebook.messenger.assistant.thrift.ReplayData;
import com.facebook.messenger.assistant.thrift.ReportClientLatencyRequest;
import com.facebook.messenger.assistant.thrift.RequestArg;
import com.facebook.messenger.assistant.thrift.RequestDialogActOutline;
import com.facebook.messenger.assistant.thrift.Response;
import com.facebook.messenger.assistant.thrift.ResponseActionLoggingResult;
import com.facebook.messenger.assistant.thrift.ResponseDebugInfo;
import com.facebook.messenger.assistant.thrift.RpcClientsTierOverride;
import com.facebook.messenger.assistant.thrift.RpcData;
import com.facebook.messenger.assistant.thrift.RpcDataUnion;
import com.facebook.messenger.assistant.thrift.ScenarioActOutline;
import com.facebook.messenger.assistant.thrift.ScenarioOutline;
import com.facebook.messenger.assistant.thrift.Scenarios;
import com.facebook.messenger.assistant.thrift.SelectDialogActOutline;
import com.facebook.messenger.assistant.thrift.SendMessageResponseAction;
import com.facebook.messenger.assistant.thrift.ServerErrorInfo;
import com.facebook.messenger.assistant.thrift.ServiceId;
import com.facebook.messenger.assistant.thrift.ServiceParam;
import com.facebook.messenger.assistant.thrift.ServiceResult;
import com.facebook.messenger.assistant.thrift.ShowAvailableFriendsResponseAction;
import com.facebook.messenger.assistant.thrift.ShowEventsResponseAction;
import com.facebook.messenger.assistant.thrift.ShowPhotosResponseAction;
import com.facebook.messenger.assistant.thrift.SimpleTextRequest;
import com.facebook.messenger.assistant.thrift.SkillSettings;
import com.facebook.messenger.assistant.thrift.SlotValuesWithConfidence;
import com.facebook.messenger.assistant.thrift.SlotWithHints;
import com.facebook.messenger.assistant.thrift.SmartAvatarInput;
import com.facebook.messenger.assistant.thrift.SmartAvatarOutput;
import com.facebook.messenger.assistant.thrift.SmartCommsCandidate;
import com.facebook.messenger.assistant.thrift.SmartCommsInputContext;
import com.facebook.messenger.assistant.thrift.SmartComposeInput;
import com.facebook.messenger.assistant.thrift.SmartComposeOutput;
import com.facebook.messenger.assistant.thrift.SmartKeyboardAutoCorrectionContext;
import com.facebook.messenger.assistant.thrift.SmartKeyboardCandidate;
import com.facebook.messenger.assistant.thrift.SmartKeyboardInput;
import com.facebook.messenger.assistant.thrift.SmartKeyboardInputContext;
import com.facebook.messenger.assistant.thrift.SmartKeyboardOutput;
import com.facebook.messenger.assistant.thrift.SmartRepliesInput;
import com.facebook.messenger.assistant.thrift.SmartRepliesOutput;
import com.facebook.messenger.assistant.thrift.SpeakableTextEntry;
import com.facebook.messenger.assistant.thrift.SpeakerIdCandidate;
import com.facebook.messenger.assistant.thrift.SpeakerIdRequest;
import com.facebook.messenger.assistant.thrift.StudioSettings;
import com.facebook.messenger.assistant.thrift.SuggestDialogActOutline;
import com.facebook.messenger.assistant.thrift.SupportedAppControlOptionType;
import com.facebook.messenger.assistant.thrift.SupportedAssistantAction;
import com.facebook.messenger.assistant.thrift.SupportedCallFriendResponseActionParams;
import com.facebook.messenger.assistant.thrift.SupportedCameraControlType;
import com.facebook.messenger.assistant.thrift.SupportedDeviceControlCommand;
import com.facebook.messenger.assistant.thrift.SupportedIHeartRadioContentType;
import com.facebook.messenger.assistant.thrift.SupportedMediaProvider;
import com.facebook.messenger.assistant.thrift.SupportedPreAssistantActionCommands;
import com.facebook.messenger.assistant.thrift.SupportedResponseType;
import com.facebook.messenger.assistant.thrift.SwitchTask;
import com.facebook.messenger.assistant.thrift.TMCValue;
import com.facebook.messenger.assistant.thrift.TTSRequestRecord;
import com.facebook.messenger.assistant.thrift.TTSStreamingProviderContext;
import com.facebook.messenger.assistant.thrift.TaskConfig;
import com.facebook.messenger.assistant.thrift.TaskEntityConfig;
import com.facebook.messenger.assistant.thrift.TaskSpecPolicySpec;
import com.facebook.messenger.assistant.thrift.Template;
import com.facebook.messenger.assistant.thrift.TemplateCollection;
import com.facebook.messenger.assistant.thrift.TemplateFunction;
import com.facebook.messenger.assistant.thrift.TemplateFunctionArgument;
import com.facebook.messenger.assistant.thrift.TemplateRange;
import com.facebook.messenger.assistant.thrift.TemplateRangeData;
import com.facebook.messenger.assistant.thrift.TemplateSet;
import com.facebook.messenger.assistant.thrift.TestIdentifier;
import com.facebook.messenger.assistant.thrift.TestSettings;
import com.facebook.messenger.assistant.thrift.TestSpecificParams;
import com.facebook.messenger.assistant.thrift.TimedClientAutoRequest;
import com.facebook.messenger.assistant.thrift.TimerControlV2ResponseAction;
import com.facebook.messenger.assistant.thrift.TimerState;
import com.facebook.messenger.assistant.thrift.TimerStateV2;
import com.facebook.messenger.assistant.thrift.TimersCommand;
import com.facebook.messenger.assistant.thrift.TranscriptionResult;
import com.facebook.messenger.assistant.thrift.TranscriptionToken;
import com.facebook.messenger.assistant.thrift.TriggeringCondition;
import com.facebook.messenger.assistant.thrift.TtsVoiceDescriptor;
import com.facebook.messenger.assistant.thrift.TtsVoiceLocaleConfig;
import com.facebook.messenger.assistant.thrift.TtsVoiceSystemConfig;
import com.facebook.messenger.assistant.thrift.TtsVoiceUserConfig;
import com.facebook.messenger.assistant.thrift.TutorialCallingActionParam;
import com.facebook.messenger.assistant.thrift.TutorialContext;
import com.facebook.messenger.assistant.thrift.UnderstandingResult;
import com.facebook.messenger.assistant.thrift.UnresolvableEntity;
import com.facebook.messenger.assistant.thrift.UserContextSettings;
import com.facebook.messenger.assistant.thrift.UserEntry;
import com.facebook.messenger.assistant.thrift.UserSelectedLocation;
import com.facebook.messenger.assistant.thrift.ValueWithConfidence;
import com.facebook.messenger.assistant.thrift.VideoMsgState;
import com.facebook.messenger.assistant.thrift.VoiceInteractionTimeInfo;
import com.facebook.messenger.assistant.thrift.VolumeControlResponseAction;
import com.facebook.messenger.assistant.thrift.WizardSettings;

/* loaded from: classes.dex */
public final class GeneratedHyperThriftClassLookup {
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    public static final Class A00(String str) {
        switch (str.hashCode()) {
            case -2126963741:
                if (str.equals("com.facebook.messenger.assistant.thrift.ImageRequest")) {
                    return ImageRequest.class;
                }
                break;
            case -2080919246:
                if (str.equals("com.facebook.assistant.sdk.thrift.ScreenTouchRequest")) {
                    return ScreenTouchRequest.class;
                }
                break;
            case -2074332278:
                if (str.equals("com.facebook.messenger.assistant.thrift.IncomingCallResponseAction")) {
                    return IncomingCallResponseAction.class;
                }
                break;
            case -2066576465:
                if (str.equals("com.facebook.messenger.assistant.thrift.AlarmState")) {
                    return AlarmState.class;
                }
                break;
            case -2061724925:
                if (str.equals("com.facebook.messenger.assistant.thrift.OculusDeviceState")) {
                    return OculusDeviceState.class;
                }
                break;
            case -2042015111:
                if (str.equals("com.facebook.messenger.assistant.thrift.TestSpecificParams")) {
                    return TestSpecificParams.class;
                }
                break;
            case -2038651470:
                if (str.equals("com.facebook.messenger.assistant.thrift.ValueWithConfidence")) {
                    return ValueWithConfidence.class;
                }
                break;
            case -2038557110:
                if (str.equals("com.facebook.messenger.assistant.thrift.TestIdentifier")) {
                    return TestIdentifier.class;
                }
                break;
            case -2029268977:
                if (str.equals("com.facebook.messenger.assistant.thrift.RpcDataUnion")) {
                    return RpcDataUnion.class;
                }
                break;
            case -2007899880:
                if (str.equals("com.facebook.messenger.assistant.thrift.SpeakerIdCandidate")) {
                    return SpeakerIdCandidate.class;
                }
                break;
            case -2001641891:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantMultilineText")) {
                    return AssistantMultilineText.class;
                }
                break;
            case -1999119088:
                if (str.equals("com.facebook.assistant.thrift.UserLocationChangedEvent")) {
                    return UserLocationChangedEvent.class;
                }
                break;
            case -1973246353:
                if (str.equals("com.facebook.assistant.thrift.ux.ConfirmActionTemplate")) {
                    return ConfirmActionTemplate.class;
                }
                break;
            case -1969565278:
                if (str.equals("com.facebook.messenger.assistant.thrift.AppControlResponseAction")) {
                    return AppControlResponseAction.class;
                }
                break;
            case -1916910779:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeStateChanged")) {
                    return RuntimeStateChanged.class;
                }
                break;
            case -1912136605:
                if (str.equals("com.facebook.logginginfra.falco.QPLSamplingConfig")) {
                    return QPLSamplingConfig.class;
                }
                break;
            case -1881960829:
                if (str.equals("com.facebook.assistant.thrift.ux.SimpleCard")) {
                    return SimpleCard.class;
                }
                break;
            case -1868011344:
                if (str.equals("com.facebook.messenger.assistant.thrift.InformDialogActOutline")) {
                    return InformDialogActOutline.class;
                }
                break;
            case -1865781214:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantAttribution")) {
                    return AssistantAttribution.class;
                }
                break;
            case -1855768176:
                if (str.equals("com.facebook.assistant.sdk.thrift.OnDeviceEntityConfig")) {
                    return OnDeviceEntityConfig.class;
                }
                break;
            case -1820775258:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartKeyboardInputContext")) {
                    return SmartKeyboardInputContext.class;
                }
                break;
            case -1813250081:
                if (str.equals("com.facebook.messenger.assistant.thrift.ClientContractDefinition")) {
                    return ClientContractDefinition.class;
                }
                break;
            case -1805471067:
                if (str.equals("com.facebook.assistant.thrift.UserLocationContext")) {
                    return UserLocationContext.class;
                }
                break;
            case -1803904552:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantEditableAttributes")) {
                    return AssistantEditableAttributes.class;
                }
                break;
            case -1797690152:
                if (str.equals("com.facebook.messenger.assistant.thrift.RequestDialogActOutline")) {
                    return RequestDialogActOutline.class;
                }
                break;
            case -1792067556:
                if (str.equals("com.facebook.logginginfra.falco.ProcessRequestDirective")) {
                    return ProcessRequestDirective.class;
                }
                break;
            case -1769510099:
                if (str.equals("com.facebook.assistant.sdk.thrift.TranscriptionDesc")) {
                    return TranscriptionDesc.class;
                }
                break;
            case -1768339361:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantAgentTurnEntry")) {
                    return AssistantAgentTurnEntry.class;
                }
                break;
            case -1768233390:
                if (str.equals("com.facebook.messenger.assistant.thrift.UnderstandingResult")) {
                    return UnderstandingResult.class;
                }
                break;
            case -1760996638:
                if (str.equals("com.facebook.messenger.assistant.thrift.TutorialContext")) {
                    return TutorialContext.class;
                }
                break;
            case -1754674962:
                if (str.equals("com.facebook.assistant.sdk.thrift.CallStateChangeHandlerDesc")) {
                    return CallStateChangeHandlerDesc.class;
                }
                break;
            case -1734147253:
                if (str.equals("com.facebook.messenger.assistant.thrift.ConditionNodeEdge")) {
                    return ConditionNodeEdge.class;
                }
                break;
            case -1732366838:
                if (str.equals("com.facebook.messenger.assistant.thrift.FilterOR")) {
                    return FilterOR.class;
                }
                break;
            case -1719832127:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeVoiceActionMessage")) {
                    return RuntimeVoiceActionMessage.class;
                }
                break;
            case -1700544861:
                if (str.equals("com.facebook.assistant.voicesdk.thrift.ViewerContext")) {
                    return ViewerContext.class;
                }
                break;
            case -1674307352:
                if (str.equals("com.facebook.messenger.assistant.thrift.ExternalDisplay")) {
                    return ExternalDisplay.class;
                }
                break;
            case -1673371726:
                if (str.equals("com.facebook.messenger.assistant.thrift.AlarmControlResponseAction")) {
                    return AlarmControlResponseAction.class;
                }
                break;
            case -1671947772:
                if (str.equals("com.facebook.messenger.assistant.thrift.TestSettings")) {
                    return TestSettings.class;
                }
                break;
            case -1669641770:
                if (str.equals("com.facebook.assistant.thrift.message.types.AnnounceMusic")) {
                    return AnnounceMusic.class;
                }
                break;
            case -1653989273:
                if (str.equals("com.facebook.assistant.thrift.AssistantMultiModalContext")) {
                    return AssistantMultiModalContext.class;
                }
                break;
            case -1644951452:
                if (str.equals("com.facebook.messenger.assistant.thrift.DisplayToastMsgResponseAction")) {
                    return DisplayToastMsgResponseAction.class;
                }
                break;
            case -1640113627:
                if (str.equals("com.facebook.messenger.assistant.thrift.DisplayablePhoto")) {
                    return DisplayablePhoto.class;
                }
                break;
            case -1634553746:
                if (str.equals("com.facebook.messenger.assistant.thrift.DisplayableVideo")) {
                    return DisplayableVideo.class;
                }
                break;
            case -1624042567:
                if (str.equals("com.facebook.messenger.assistant.thrift.InboxUpdateActionEntity")) {
                    return InboxUpdateActionEntity.class;
                }
                break;
            case -1620768415:
                if (str.equals("com.facebook.messenger.assistant.thrift.MultiResponseAction")) {
                    return MultiResponseAction.class;
                }
                break;
            case -1615323225:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantDecoratedText")) {
                    return AssistantDecoratedText.class;
                }
                break;
            case -1595489054:
                if (str.equals("com.facebook.assistant.sdk.thrift.ConfigEvent")) {
                    return ConfigEvent.class;
                }
                break;
            case -1581500046:
                if (str.equals("com.facebook.logginginfra.falco.FunnelSamplingConfig")) {
                    return FunnelSamplingConfig.class;
                }
                break;
            case -1575370805:
                if (str.equals("com.facebook.assistant.sdk.thrift.ConfigItem")) {
                    return ConfigItem.class;
                }
                break;
            case -1573195229:
                if (str.equals("com.facebook.messenger.assistant.thrift.GatingOverride")) {
                    return GatingOverride.class;
                }
                break;
            case -1554217465:
                if (str.equals("com.facebook.assistant.thrift.SocialPresencePerson")) {
                    return SocialPresencePerson.class;
                }
                break;
            case -1544209057:
                if (str.equals("com.facebook.messenger.assistant.thrift.DisambiguationData")) {
                    return DisambiguationData.class;
                }
                break;
            case -1544042296:
                if (str.equals("com.facebook.messenger.assistant.thrift.DisambiguationItem")) {
                    return DisambiguationItem.class;
                }
                break;
            case -1538738270:
                if (str.equals("com.facebook.assistant.sdk.thrift.MobileConfigMap")) {
                    return MobileConfigMap.class;
                }
                break;
            case -1534993017:
                if (str.equals("com.facebook.logginginfra.falco.Batch")) {
                    return Batch.class;
                }
                break;
            case -1531610905:
                if (str.equals("com.facebook.logginginfra.falco.Event")) {
                    return Event.class;
                }
                break;
            case -1530254695:
                if (str.equals("com.facebook.messenger.assistant.thrift.ErrorHandlingSpec")) {
                    return ErrorHandlingSpec.class;
                }
                break;
            case -1526220966:
                if (str.equals("com.facebook.messenger.assistant.thrift.AlarmsCommand")) {
                    return AlarmsCommand.class;
                }
                break;
            case -1524001066:
                if (str.equals("com.facebook.logginginfra.falco.Checksum")) {
                    return Checksum.class;
                }
                break;
            case -1521561413:
                if (str.equals("com.facebook.logginginfra.falco.Proxy")) {
                    return Proxy.class;
                }
                break;
            case -1517196117:
                if (str.equals("com.facebook.messenger.assistant.thrift.PromptDialogActOutline")) {
                    return PromptDialogActOutline.class;
                }
                break;
            case -1505798622:
                if (str.equals("com.facebook.assistant.sdk.thrift.ResourceDownloadCancelledMessage")) {
                    return ResourceDownloadCancelledMessage.class;
                }
                break;
            case -1480844202:
                if (str.equals("com.facebook.messenger.assistant.thrift.ConversationHelperAction")) {
                    return ConversationHelperAction.class;
                }
                break;
            case -1476561439:
                if (str.equals("com.facebook.messenger.assistant.thrift.ServiceId")) {
                    return ServiceId.class;
                }
                break;
            case -1455488266:
                if (str.equals("com.facebook.messenger.assistant.thrift.DeletedMessages")) {
                    return DeletedMessages.class;
                }
                break;
            case -1446244920:
                if (str.equals("com.facebook.messenger.assistant.thrift.SwitchTask")) {
                    return SwitchTask.class;
                }
                break;
            case -1441882233:
                if (str.equals("com.facebook.assistant.thrift.message.common.Person")) {
                    return Person.class;
                }
                break;
            case -1437395200:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantDebuggingResponse")) {
                    return AssistantDebuggingResponse.class;
                }
                break;
            case -1425842999:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartKeyboardInput")) {
                    return SmartKeyboardInput.class;
                }
                break;
            case -1411461650:
                if (str.equals("com.facebook.messenger.assistant.thrift.AsrResult")) {
                    return AsrResult.class;
                }
                break;
            case -1408948243:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantClientMessage")) {
                    return AssistantClientMessage.class;
                }
                break;
            case -1400839441:
                if (str.equals("com.facebook.messenger.assistant.thrift.ScenarioActOutline")) {
                    return ScenarioActOutline.class;
                }
                break;
            case -1395801905:
                if (str.equals("com.facebook.messenger.assistant.thrift.QEOverride")) {
                    return QEOverride.class;
                }
                break;
            case -1351521552:
                if (str.equals("com.facebook.messenger.assistant.thrift.Response")) {
                    return Response.class;
                }
                break;
            case -1342442150:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeRenderAssistantUI")) {
                    return RuntimeRenderAssistantUI.class;
                }
                break;
            case -1335554845:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantEditablePanel")) {
                    return AssistantEditablePanel.class;
                }
                break;
            case -1331490213:
                if (str.equals("com.facebook.messenger.assistant.thrift.ErrorConfig")) {
                    return ErrorConfig.class;
                }
                break;
            case -1325839178:
                if (str.equals("com.facebook.messenger.assistant.thrift.ResponseActionLoggingResult")) {
                    return ResponseActionLoggingResult.class;
                }
                break;
            case -1315275723:
                if (str.equals("com.facebook.messenger.assistant.thrift.MultiModalContextUpdate")) {
                    return MultiModalContextUpdate.class;
                }
                break;
            case -1295770712:
                if (str.equals("com.facebook.assistant.sdk.thrift.OnDeviceApplicationEntity")) {
                    return OnDeviceApplicationEntity.class;
                }
                break;
            case -1295151449:
                if (str.equals("com.facebook.messenger.assistant.thrift.TemplateCollection")) {
                    return TemplateCollection.class;
                }
                break;
            case -1292996071:
                if (str.equals("com.facebook.messenger.assistant.thrift.AgentContext")) {
                    return AgentContext.class;
                }
                break;
            case -1292284461:
                if (str.equals("com.facebook.messenger.assistant.thrift.InboxMessageEntity")) {
                    return InboxMessageEntity.class;
                }
                break;
            case -1272882152:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantFooter")) {
                    return AssistantFooter.class;
                }
                break;
            case -1268180363:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantClientRequest")) {
                    return AssistantClientRequest.class;
                }
                break;
            case -1263030051:
                if (str.equals("com.facebook.logginginfra.falco.SamplingChecksum")) {
                    return SamplingChecksum.class;
                }
                break;
            case -1260807744:
                if (str.equals("com.facebook.assistant.thrift.ux.ListGroup")) {
                    return ListGroup.class;
                }
                break;
            case -1236288295:
                if (str.equals("com.facebook.logginginfra.falco.ClientSource")) {
                    return ClientSource.class;
                }
                break;
            case -1229020237:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedCameraControlType")) {
                    return SupportedCameraControlType.class;
                }
                break;
            case -1225291510:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantHeader")) {
                    return AssistantHeader.class;
                }
                break;
            case -1213270015:
                if (str.equals("com.facebook.messenger.assistant.thrift.AsyncVideoMsgControlResponseAction")) {
                    return AsyncVideoMsgControlResponseAction.class;
                }
                break;
            case -1201804148:
                if (str.equals("com.facebook.messenger.assistant.thrift.ExternalDisplayControlResponseAction")) {
                    return ExternalDisplayControlResponseAction.class;
                }
                break;
            case -1201183465:
                if (str.equals("com.facebook.messenger.assistant.thrift.AgentResponse")) {
                    return AgentResponse.class;
                }
                break;
            case -1200694717:
                if (str.equals("com.facebook.messenger.assistant.thrift.CacheClientInfoRequest")) {
                    return CacheClientInfoRequest.class;
                }
                break;
            case -1193934641:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartRepliesOutput")) {
                    return SmartRepliesOutput.class;
                }
                break;
            case -1191425814:
                if (str.equals("com.facebook.messenger.assistant.thrift.ReminderCommand")) {
                    return ReminderCommand.class;
                }
                break;
            case -1188964290:
                if (str.equals("com.facebook.messenger.assistant.thrift.Param")) {
                    return Param.class;
                }
                break;
            case -1174400946:
                if (str.equals("com.facebook.messenger.assistant.thrift.TimersCommand")) {
                    return TimersCommand.class;
                }
                break;
            case -1173155416:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantFbtText")) {
                    return AssistantFbtText.class;
                }
                break;
            case -1148834055:
                if (str.equals("com.facebook.messenger.assistant.thrift.AgentRequest")) {
                    return AgentRequest.class;
                }
                break;
            case -1147353589:
                if (str.equals("com.facebook.assistant.thrift.UserActivityContext")) {
                    return UserActivityContext.class;
                }
                break;
            case -1133612736:
                if (str.equals("com.facebook.messenger.assistant.thrift.TranscriptionResult")) {
                    return TranscriptionResult.class;
                }
                break;
            case -1131555225:
                if (str.equals("com.facebook.messenger.assistant.thrift.DialogActOutline")) {
                    return DialogActOutline.class;
                }
                break;
            case -1128665095:
                if (str.equals("com.facebook.messenger.assistant.thrift.SlotWithHints")) {
                    return SlotWithHints.class;
                }
                break;
            case -1112012690:
                if (str.equals("com.facebook.messenger.assistant.thrift.ConditionNode")) {
                    return ConditionNode.class;
                }
                break;
            case -1111910583:
                if (str.equals("com.facebook.assistant.sdk.thrift.ContactsUpdateHandlerDesc")) {
                    return ContactsUpdateHandlerDesc.class;
                }
                break;
            case -1099788676:
                if (str.equals("com.facebook.logginginfra.falco.Identifier")) {
                    return Identifier.class;
                }
                break;
            case -1075201950:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantServerMessageHeader")) {
                    return AssistantServerMessageHeader.class;
                }
                break;
            case -1073105950:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartKeyboardOutput")) {
                    return SmartKeyboardOutput.class;
                }
                break;
            case -1071753947:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantAction")) {
                    return AssistantAction.class;
                }
                break;
            case -1061865418:
                if (str.equals("com.facebook.messenger.assistant.thrift.RequestArg")) {
                    return RequestArg.class;
                }
                break;
            case -1045670399:
                if (str.equals("com.facebook.messenger.assistant.thrift.AppExecutionSpec")) {
                    return AppExecutionSpec.class;
                }
                break;
            case -1041270304:
                if (str.equals("com.facebook.messenger.assistant.thrift.ContactMetadata")) {
                    return ContactMetadata.class;
                }
                break;
            case -1032124371:
                if (str.equals("com.facebook.messenger.assistant.thrift.ForceSpotifyPreviousTrackResponseAction")) {
                    return ForceSpotifyPreviousTrackResponseAction.class;
                }
                break;
            case -1016782563:
                if (str.equals("com.facebook.messenger.assistant.thrift.DeletedMessage")) {
                    return DeletedMessage.class;
                }
                break;
            case -1014812322:
                if (str.equals("com.facebook.messenger.assistant.thrift.TemplateRangeData")) {
                    return TemplateRangeData.class;
                }
                break;
            case -991277329:
                if (str.equals("com.facebook.messenger.assistant.thrift.CuResponseHeader")) {
                    return CuResponseHeader.class;
                }
                break;
            case -967028072:
                if (str.equals("com.facebook.messenger.assistant.thrift.UserEntry")) {
                    return UserEntry.class;
                }
                break;
            case -934655325:
                if (str.equals("com.facebook.assistant.thrift.ux.WeatherCard")) {
                    return WeatherCard.class;
                }
                break;
            case -929300270:
                if (str.equals("com.facebook.assistant.thrift.ux.HelpCard")) {
                    return HelpCard.class;
                }
                break;
            case -919805262:
                if (str.equals("com.facebook.messenger.assistant.thrift.OndeviceAgentExecutionSpec")) {
                    return OndeviceAgentExecutionSpec.class;
                }
                break;
            case -910591304:
                if (str.equals("com.facebook.messenger.assistant.thrift.AllowList")) {
                    return AllowList.class;
                }
                break;
            case -900583096:
                if (str.equals("com.facebook.messenger.assistant.thrift.PhoneNumber")) {
                    return PhoneNumber.class;
                }
                break;
            case -890386505:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantTemplate")) {
                    return AssistantTemplate.class;
                }
                break;
            case -888546698:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartCommsCandidate")) {
                    return SmartCommsCandidate.class;
                }
                break;
            case -873962530:
                if (str.equals("com.facebook.assistant.thrift.ux.TextDecoration")) {
                    return TextDecoration.class;
                }
                break;
            case -862134757:
                if (str.equals("com.facebook.messenger.assistant.thrift.AsrFederatedLearningData")) {
                    return AsrFederatedLearningData.class;
                }
                break;
            case -857289955:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantServerContext")) {
                    return AssistantServerContext.class;
                }
                break;
            case -853895819:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantServerMessage")) {
                    return AssistantServerMessage.class;
                }
                break;
            case -842504977:
                if (str.equals("com.facebook.assistant.thrift.VideoFrameBox")) {
                    return VideoFrameBox.class;
                }
                break;
            case -835395430:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedResponseType")) {
                    return SupportedResponseType.class;
                }
                break;
            case -825178849:
                if (str.equals("com.facebook.messenger.assistant.thrift.ContextKey")) {
                    return ContextKey.class;
                }
                break;
            case -824558113:
                if (str.equals("com.facebook.assistant.voicesdk.thrift.DeviceContext")) {
                    return DeviceContext.class;
                }
                break;
            case -821262267:
                if (str.equals("com.facebook.messenger.assistant.thrift.SkillSettings")) {
                    return SkillSettings.class;
                }
                break;
            case -819335020:
                if (str.equals("com.facebook.logginginfra.falco.PartitioningKey")) {
                    return PartitioningKey.class;
                }
                break;
            case -813958092:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantTask")) {
                    return AssistantTask.class;
                }
                break;
            case -802884497:
                if (str.equals("com.facebook.messenger.assistant.thrift.DemoPagerTTSStreamingContext")) {
                    return DemoPagerTTSStreamingContext.class;
                }
                break;
            case -773136316:
                if (str.equals("com.facebook.messenger.assistant.thrift.ComposerTestSettings")) {
                    return ComposerTestSettings.class;
                }
                break;
            case -767546018:
                if (str.equals("com.facebook.messenger.assistant.thrift.PredefinedIntentRequest")) {
                    return PredefinedIntentRequest.class;
                }
                break;
            case -760024204:
                if (str.equals("com.facebook.assistant.voicesdk.thrift.Trait")) {
                    return Trait.class;
                }
                break;
            case -757174776:
                if (str.equals("com.facebook.messenger.assistant.thrift.PrototypeMultiModalContext")) {
                    return PrototypeMultiModalContext.class;
                }
                break;
            case -754499513:
                if (str.equals("com.facebook.messenger.assistant.thrift.SendMessageResponseAction")) {
                    return SendMessageResponseAction.class;
                }
                break;
            case -749602664:
                if (str.equals("com.facebook.messenger.assistant.thrift.ReasoningOverrides")) {
                    return ReasoningOverrides.class;
                }
                break;
            case -732927997:
                if (str.equals("com.facebook.messenger.assistant.thrift.ComposerFulfillmentMockData")) {
                    return ComposerFulfillmentMockData.class;
                }
                break;
            case -697084687:
                if (str.equals("com.facebook.messenger.assistant.thrift.EstimateErrorRate")) {
                    return EstimateErrorRate.class;
                }
                break;
            case -694637543:
                if (str.equals("com.facebook.messenger.assistant.thrift.ProactiveTestSettings")) {
                    return ProactiveTestSettings.class;
                }
                break;
            case -692694846:
                if (str.equals("com.facebook.assistant.sdk.thrift.PrototypeSlotHints")) {
                    return PrototypeSlotHints.class;
                }
                break;
            case -685027873:
                if (str.equals("com.facebook.messenger.assistant.thrift.OpaqueRequest")) {
                    return OpaqueRequest.class;
                }
                break;
            case -683933747:
                if (str.equals("com.facebook.messenger.assistant.thrift.GoHomeResponseAction")) {
                    return GoHomeResponseAction.class;
                }
                break;
            case -683150241:
                if (str.equals("com.facebook.messenger.assistant.thrift.MessagingAnnouncementSettings")) {
                    return MessagingAnnouncementSettings.class;
                }
                break;
            case -672925893:
                if (str.equals("com.facebook.messenger.assistant.thrift.TtsVoiceUserConfig")) {
                    return TtsVoiceUserConfig.class;
                }
                break;
            case -668690881:
                if (str.equals("com.facebook.logginginfra.falco.FunnelPartialSampling")) {
                    return FunnelPartialSampling.class;
                }
                break;
            case -662327529:
                if (str.equals("com.facebook.messenger.assistant.thrift.NativeTemplateResponseAction")) {
                    return NativeTemplateResponseAction.class;
                }
                break;
            case -649457674:
                if (str.equals("com.facebook.messenger.assistant.thrift.PortalBiometrics")) {
                    return PortalBiometrics.class;
                }
                break;
            case -621250504:
                if (str.equals("com.facebook.assistant.thrift.ux.HelpCardExample")) {
                    return HelpCardExample.class;
                }
                break;
            case -612046529:
                if (str.equals("com.facebook.logginginfra.falco.PigeonPartialSampling")) {
                    return PigeonPartialSampling.class;
                }
                break;
            case -606423094:
                if (str.equals("com.facebook.messenger.assistant.thrift.FilterValue")) {
                    return FilterValue.class;
                }
                break;
            case -596608953:
                if (str.equals("com.facebook.messenger.assistant.thrift.OndeviceTaskConversationSpec")) {
                    return OndeviceTaskConversationSpec.class;
                }
                break;
            case -591719402:
                if (str.equals("com.facebook.messenger.assistant.thrift.TaskConfig")) {
                    return TaskConfig.class;
                }
                break;
            case -583450937:
                if (str.equals("com.facebook.messenger.assistant.thrift.PersonEntity")) {
                    return PersonEntity.class;
                }
                break;
            case -582659471:
                if (str.equals("com.facebook.assistant.sdk.thrift.AudioDesc")) {
                    return AudioDesc.class;
                }
                break;
            case -574542188:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedIHeartRadioContentType")) {
                    return SupportedIHeartRadioContentType.class;
                }
                break;
            case -572321025:
                if (str.equals("com.facebook.messenger.assistant.thrift.CommunicationCapability")) {
                    return CommunicationCapability.class;
                }
                break;
            case -570135845:
                if (str.equals("com.facebook.assistant.sdk.thrift.ActionMetadata")) {
                    return ActionMetadata.class;
                }
                break;
            case -565919227:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantTextUnion")) {
                    return AssistantTextUnion.class;
                }
                break;
            case -560708376:
                if (str.equals("com.facebook.assistant.thrift.message.types.HelpShowDomain")) {
                    return HelpShowDomain.class;
                }
                break;
            case -555178947:
                if (str.equals("com.facebook.assistant.sdk.thrift.ActionDesc")) {
                    return ActionDesc.class;
                }
                break;
            case -527066724:
                if (str.equals("com.facebook.logginginfra.falco.Request")) {
                    return Request.class;
                }
                break;
            case -519639259:
                if (str.equals("com.facebook.messenger.assistant.thrift.AlohaCallState")) {
                    return AlohaCallState.class;
                }
                break;
            case -517201506:
                if (str.equals("com.facebook.messenger.assistant.thrift.Account")) {
                    return Account.class;
                }
                break;
            case -507369842:
                if (str.equals("com.facebook.messenger.assistant.thrift.AlarmControlV2ResponseAction")) {
                    return AlarmControlV2ResponseAction.class;
                }
                break;
            case -491819168:
                if (str.equals("com.facebook.messenger.assistant.thrift.CameraControlResponseAction")) {
                    return CameraControlResponseAction.class;
                }
                break;
            case -485036398:
                if (str.equals("com.facebook.assistant.thrift.ux.HelpCardLevelUpLogging")) {
                    return HelpCardLevelUpLogging.class;
                }
                break;
            case -482640065:
                if (str.equals("com.facebook.logginginfra.falco.FetchSamplingConfigDirective")) {
                    return FetchSamplingConfigDirective.class;
                }
                break;
            case -466225001:
                if (str.equals("com.facebook.assistant.thrift.VoiceRequestOptions")) {
                    return VoiceRequestOptions.class;
                }
                break;
            case -460454931:
                if (str.equals("com.facebook.assistant.sdk.thrift.ActionResponse")) {
                    return ActionResponse.class;
                }
                break;
            case -459277532:
                if (str.equals("com.facebook.assistant.oacr.aum.LocationCoordinate")) {
                    return LocationCoordinate.class;
                }
                break;
            case -454041264:
                if (str.equals("com.facebook.assistant.oacr.aum.BoundingBox")) {
                    return BoundingBox.class;
                }
                break;
            case -444391598:
                if (str.equals("com.facebook.messenger.assistant.thrift.AckDialogActOutline")) {
                    return AckDialogActOutline.class;
                }
                break;
            case -433092032:
                if (str.equals("com.facebook.messenger.assistant.thrift.JoinDiscourseActOutline")) {
                    return JoinDiscourseActOutline.class;
                }
                break;
            case -431478122:
                if (str.equals("com.facebook.assistant.thrift.ux.WeatherRawDateTimeParams")) {
                    return WeatherRawDateTimeParams.class;
                }
                break;
            case -422605393:
                if (str.equals("com.facebook.messenger.assistant.thrift.DisambDialogActOutline")) {
                    return DisambDialogActOutline.class;
                }
                break;
            case -417202770:
                if (str.equals("com.facebook.messenger.assistant.thrift.OndeviceTaskTriggeringSpec")) {
                    return OndeviceTaskTriggeringSpec.class;
                }
                break;
            case -411523161:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeStateTtsCompleted")) {
                    return RuntimeStateTtsCompleted.class;
                }
                break;
            case -405016817:
                if (str.equals("com.facebook.logginginfra.falco.BackendServiceSource")) {
                    return BackendServiceSource.class;
                }
                break;
            case -397130657:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantImageSize")) {
                    return AssistantImageSize.class;
                }
                break;
            case -386758592:
                if (str.equals("com.facebook.messenger.assistant.thrift.RpcClientsTierOverride")) {
                    return RpcClientsTierOverride.class;
                }
                break;
            case -330023553:
                if (str.equals("com.facebook.messenger.assistant.thrift.SlotValuesWithConfidence")) {
                    return SlotValuesWithConfidence.class;
                }
                break;
            case -313797634:
                if (str.equals("com.facebook.messenger.assistant.thrift.TemplateFunctionArgument")) {
                    return TemplateFunctionArgument.class;
                }
                break;
            case -298577301:
                if (str.equals("com.facebook.messenger.assistant.thrift.ContactsUpdate")) {
                    return ContactsUpdate.class;
                }
                break;
            case -297968157:
                if (str.equals("com.facebook.messenger.assistant.thrift.ServiceResult")) {
                    return ServiceResult.class;
                }
                break;
            case -296952200:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedPreAssistantActionCommands")) {
                    return SupportedPreAssistantActionCommands.class;
                }
                break;
            case -284526315:
                if (str.equals("com.facebook.messenger.assistant.thrift.ProactiveAssistantRequest")) {
                    return ProactiveAssistantRequest.class;
                }
                break;
            case -271251674:
                if (str.equals("com.facebook.messenger.assistant.thrift.EndConversationResponseAction")) {
                    return EndConversationResponseAction.class;
                }
                break;
            case -268936241:
                if (str.equals("com.facebook.messenger.assistant.thrift.ShowAvailableFriendsResponseAction")) {
                    return ShowAvailableFriendsResponseAction.class;
                }
                break;
            case -255152491:
                if (str.equals("com.facebook.assistant.clientplatform.keyboard.TranscriptionFeedback")) {
                    return TranscriptionFeedback.class;
                }
                break;
            case -243257974:
                if (str.equals("com.facebook.messenger.assistant.thrift.UserSelectedLocation")) {
                    return UserSelectedLocation.class;
                }
                break;
            case -215768534:
                if (str.equals("com.facebook.messenger.assistant.thrift.OndeviceTaskExecutionSpec")) {
                    return OndeviceTaskExecutionSpec.class;
                }
                break;
            case -212982342:
                if (str.equals("com.facebook.assistant.thrift.FocalObject")) {
                    return FocalObject.class;
                }
                break;
            case -200073926:
                if (str.equals("com.facebook.assistant.thrift.ux.Video")) {
                    return Video.class;
                }
                break;
            case -178374898:
                if (str.equals("com.facebook.messenger.assistant.thrift.PrivacyFlags")) {
                    return PrivacyFlags.class;
                }
                break;
            case -158703550:
                if (str.equals("com.facebook.messenger.assistant.thrift.CallFriendResponseAction")) {
                    return CallFriendResponseAction.class;
                }
                break;
            case -127597889:
                if (str.equals("com.facebook.assistant.oacr.aum.TextDocument")) {
                    return TextDocument.class;
                }
                break;
            case -126685587:
                if (str.equals("com.facebook.assistant.thrift.ux.SimpleTemplate")) {
                    return SimpleTemplate.class;
                }
                break;
            case -117698415:
                if (str.equals("com.facebook.messenger.assistant.thrift.ResponseDebugInfo")) {
                    return ResponseDebugInfo.class;
                }
                break;
            case -106916361:
                if (str.equals("com.facebook.assistant.thrift.TranscriptionRequestOptions")) {
                    return TranscriptionRequestOptions.class;
                }
                break;
            case -101145963:
                if (str.equals("com.facebook.assistant.thrift.FocalObjectContext")) {
                    return FocalObjectContext.class;
                }
                break;
            case -96730693:
                if (str.equals("com.facebook.assistant.sdk.thrift.AudioInputStreamDesc")) {
                    return AudioInputStreamDesc.class;
                }
                break;
            case -94830416:
                if (str.equals("com.facebook.assistant.oacr.aum.ConversationAction")) {
                    return ConversationAction.class;
                }
                break;
            case -85792603:
                if (str.equals("com.facebook.messenger.assistant.thrift.NluResult")) {
                    return NluResult.class;
                }
                break;
            case -79964031:
                if (str.equals("com.facebook.assistant.oacr.aum.PersonInPhoto")) {
                    return PersonInPhoto.class;
                }
                break;
            case -70882826:
                if (str.equals("com.facebook.messenger.assistant.thrift.ReminderLocation")) {
                    return ReminderLocation.class;
                }
                break;
            case -59018488:
                if (str.equals("com.facebook.messenger.assistant.thrift.MediaSeekTo")) {
                    return MediaSeekTo.class;
                }
                break;
            case -54510922:
                if (str.equals("com.facebook.messenger.assistant.thrift.AsrOverrides")) {
                    return AsrOverrides.class;
                }
                break;
            case -16679411:
                if (str.equals("com.facebook.messenger.assistant.thrift.ClientInteractionOption")) {
                    return ClientInteractionOption.class;
                }
                break;
            case 7511245:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantCard")) {
                    return AssistantCard.class;
                }
                break;
            case 7786935:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantLink")) {
                    return AssistantLink.class;
                }
                break;
            case 34619348:
                if (str.equals("com.facebook.messenger.assistant.thrift.EpisodicMemory")) {
                    return EpisodicMemory.class;
                }
                break;
            case 39247625:
                if (str.equals("com.facebook.messenger.assistant.thrift.ConfirmDialogActOutline")) {
                    return ConfirmDialogActOutline.class;
                }
                break;
            case 39852981:
                if (str.equals("com.facebook.messenger.assistant.thrift.ApplicationVoiceCommandContext")) {
                    return ApplicationVoiceCommandContext.class;
                }
                break;
            case 54447713:
                if (str.equals("com.facebook.logginginfra.falco.Integration")) {
                    return Integration.class;
                }
                break;
            case 58400091:
                if (str.equals("com.facebook.messenger.assistant.thrift.DialogAct")) {
                    return DialogAct.class;
                }
                break;
            case 72203193:
                if (str.equals("com.facebook.assistant.thrift.UserMovementActivityChangedEvent")) {
                    return UserMovementActivityChangedEvent.class;
                }
                break;
            case 74413078:
                if (str.equals("com.facebook.assistant.sdk.thrift.AccountsUpdateHandlerDesc")) {
                    return AccountsUpdateHandlerDesc.class;
                }
                break;
            case 91759133:
                if (str.equals("com.facebook.messenger.assistant.thrift.WizardSettings")) {
                    return WizardSettings.class;
                }
                break;
            case 97194346:
                if (str.equals("com.facebook.logginginfra.falco.FunnelSamplingType")) {
                    return FunnelSamplingType.class;
                }
                break;
            case 118587551:
                if (str.equals("com.facebook.logginginfra.falco.BladeRunnerIntegration")) {
                    return BladeRunnerIntegration.class;
                }
                break;
            case 121551662:
                if (str.equals("com.facebook.assistant.oacr.aum.OffloadInformation")) {
                    return OffloadInformation.class;
                }
                break;
            case 128110699:
                if (str.equals("com.facebook.assistant.sdk.thrift.WakewordActivationDesc")) {
                    return WakewordActivationDesc.class;
                }
                break;
            case 137605028:
                if (str.equals("com.facebook.assistant.sdk.thrift.ScreenConfig")) {
                    return ScreenConfig.class;
                }
                break;
            case 138618720:
                if (str.equals("com.facebook.logginginfra.falco.BackendServiceIntegration")) {
                    return BackendServiceIntegration.class;
                }
                break;
            case 150146887:
                if (str.equals("com.facebook.logginginfra.falco.WebClientSource")) {
                    return WebClientSource.class;
                }
                break;
            case 159525742:
                if (str.equals("com.facebook.logginginfra.falco.Source")) {
                    return Source.class;
                }
                break;
            case 169392186:
                if (str.equals("com.facebook.messenger.assistant.thrift.OndeviceTaskSpecification")) {
                    return OndeviceTaskSpecification.class;
                }
                break;
            case 177514820:
                if (str.equals("com.facebook.messenger.assistant.thrift.AnnotationParams")) {
                    return AnnotationParams.class;
                }
                break;
            case 183270509:
                if (str.equals("com.facebook.messenger.assistant.thrift.AgentSuccess")) {
                    return AgentSuccess.class;
                }
                break;
            case 186757298:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartCommsInputContext")) {
                    return SmartCommsInputContext.class;
                }
                break;
            case 204618739:
                if (str.equals("com.facebook.messenger.assistant.thrift.ReminderControlResponseAction")) {
                    return ReminderControlResponseAction.class;
                }
                break;
            case 208532554:
                if (str.equals("com.facebook.messenger.assistant.thrift.DiscourseActOutline")) {
                    return DiscourseActOutline.class;
                }
                break;
            case 212196711:
                if (str.equals("com.facebook.messenger.assistant.thrift.Relationship")) {
                    return Relationship.class;
                }
                break;
            case 212213468:
                if (str.equals("com.facebook.assistant.sdk.thrift.AssistantViewMetadata")) {
                    return AssistantViewMetadata.class;
                }
                break;
            case 216025852:
                if (str.equals("com.facebook.messenger.assistant.thrift.TaskSpecPolicySpec")) {
                    return TaskSpecPolicySpec.class;
                }
                break;
            case 217436500:
                if (str.equals("com.facebook.logginginfra.falco.Upload")) {
                    return Upload.class;
                }
                break;
            case 225695501:
                if (str.equals("com.facebook.messenger.assistant.thrift.TimedClientAutoRequest")) {
                    return TimedClientAutoRequest.class;
                }
                break;
            case 229984490:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedAppControlOptionType")) {
                    return SupportedAppControlOptionType.class;
                }
                break;
            case 231652669:
                if (str.equals("com.facebook.assistant.thrift.Place")) {
                    return Place.class;
                }
                break;
            case 231911814:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantBadge")) {
                    return AssistantBadge.class;
                }
                break;
            case 232915954:
                if (str.equals("com.facebook.assistant.sdk.thrift.ResourceDownloadStartedMessage")) {
                    return ResourceDownloadStartedMessage.class;
                }
                break;
            case 237121921:
                if (str.equals("com.facebook.assistant.thrift.Visit")) {
                    return Visit.class;
                }
                break;
            case 238731070:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantImage")) {
                    return AssistantImage.class;
                }
                break;
            case 246016735:
                if (str.equals("com.facebook.messenger.assistant.thrift.FilterArgumentPresence")) {
                    return FilterArgumentPresence.class;
                }
                break;
            case 248353951:
                if (str.equals("com.facebook.messenger.assistant.thrift.ReportClientLatencyRequest")) {
                    return ReportClientLatencyRequest.class;
                }
                break;
            case 249233884:
                if (str.equals("com.facebook.messenger.assistant.thrift.VideoMsgState")) {
                    return VideoMsgState.class;
                }
                break;
            case 252809862:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeRenderAttention")) {
                    return RuntimeRenderAttention.class;
                }
                break;
            case 261963767:
                if (str.equals("com.facebook.messenger.assistant.thrift.CommsContext")) {
                    return CommsContext.class;
                }
                break;
            case 268449049:
                if (str.equals("com.facebook.messenger.assistant.thrift.MemoryServiceRecallRequest")) {
                    return MemoryServiceRecallRequest.class;
                }
                break;
            case 268915379:
                if (str.equals("com.facebook.messenger.assistant.thrift.Posting")) {
                    return Posting.class;
                }
                break;
            case 290188823:
                if (str.equals("com.facebook.messenger.assistant.thrift.DialogActionData")) {
                    return DialogActionData.class;
                }
                break;
            case 300820450:
                if (str.equals("com.facebook.messenger.assistant.thrift.OnDeviceSlot")) {
                    return OnDeviceSlot.class;
                }
                break;
            case 302439379:
                if (str.equals("com.facebook.assistant.thrift.UserMovementActivity")) {
                    return UserMovementActivity.class;
                }
                break;
            case 309431055:
                if (str.equals("com.facebook.messenger.assistant.thrift.DialogUpdateRequest")) {
                    return DialogUpdateRequest.class;
                }
                break;
            case 314660289:
                if (str.equals("com.facebook.messenger.assistant.thrift.CancelDialogActOutline")) {
                    return CancelDialogActOutline.class;
                }
                break;
            case 322404007:
                if (str.equals("com.facebook.logginginfra.falco.EventPayload")) {
                    return EventPayload.class;
                }
                break;
            case 326088987:
                if (str.equals("com.facebook.messenger.assistant.thrift.DeviceCapabilities")) {
                    return DeviceCapabilities.class;
                }
                break;
            case 328772743:
                if (str.equals("com.facebook.messenger.assistant.thrift.CallDisambiguationTurnTracking")) {
                    return CallDisambiguationTurnTracking.class;
                }
                break;
            case 335052622:
                if (str.equals("com.facebook.logginginfra.falco.PigeonNestDirective")) {
                    return PigeonNestDirective.class;
                }
                break;
            case 355499651:
                if (str.equals("com.facebook.messenger.assistant.thrift.ClientActionDefinition")) {
                    return ClientActionDefinition.class;
                }
                break;
            case 361716338:
                if (str.equals("com.facebook.assistant.sdk.thrift.InteractionCompleteMessage")) {
                    return InteractionCompleteMessage.class;
                }
                break;
            case 362228131:
                if (str.equals("com.facebook.logginginfra.falco.Session")) {
                    return Session.class;
                }
                break;
            case 374057751:
                if (str.equals("com.facebook.messenger.assistant.thrift.NlgResult")) {
                    return NlgResult.class;
                }
                break;
            case 388355814:
                if (str.equals("com.facebook.assistant.thrift.ux.ListPanelSize")) {
                    return ListPanelSize.class;
                }
                break;
            case 388491386:
                if (str.equals("com.facebook.logginginfra.falco.PigeonEventSamplingConfig")) {
                    return PigeonEventSamplingConfig.class;
                }
                break;
            case 409058723:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedDeviceControlCommand")) {
                    return SupportedDeviceControlCommand.class;
                }
                break;
            case 430078987:
                if (str.equals("com.facebook.messenger.assistant.thrift.InCallVideoControlResponseAction")) {
                    return InCallVideoControlResponseAction.class;
                }
                break;
            case 444169748:
                if (str.equals("com.facebook.messenger.assistant.thrift.Scenarios")) {
                    return Scenarios.class;
                }
                break;
            case 444569623:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartAvatarInput")) {
                    return SmartAvatarInput.class;
                }
                break;
            case 461027964:
                if (str.equals("com.facebook.messenger.assistant.thrift.ConditionalTaskTrigger")) {
                    return ConditionalTaskTrigger.class;
                }
                break;
            case 461743111:
                if (str.equals("com.facebook.assistant.thrift.message.types.ShareConfirm")) {
                    return ShareConfirm.class;
                }
                break;
            case 491444424:
                if (str.equals("com.facebook.assistant.thrift.ux.TimeTemplate")) {
                    return TimeTemplate.class;
                }
                break;
            case 506719112:
                if (str.equals("com.facebook.messenger.assistant.thrift.StudioSettings")) {
                    return StudioSettings.class;
                }
                break;
            case 507897330:
                if (str.equals("com.facebook.messenger.assistant.thrift.BluetoothState")) {
                    return BluetoothState.class;
                }
                break;
            case 512974797:
                if (str.equals("com.facebook.messenger.assistant.thrift.SuggestDialogActOutline")) {
                    return SuggestDialogActOutline.class;
                }
                break;
            case 518636148:
                if (str.equals("com.facebook.assistant.thrift.ContextualStateChangeEvent")) {
                    return ContextualStateChangeEvent.class;
                }
                break;
            case 519757942:
                if (str.equals("com.facebook.messenger.assistant.thrift.TranscriptionToken")) {
                    return TranscriptionToken.class;
                }
                break;
            case 520701968:
                if (str.equals("com.facebook.messenger.assistant.thrift.NativeRpcRequest")) {
                    return NativeRpcRequest.class;
                }
                break;
            case 522302463:
                if (str.equals("com.facebook.messenger.assistant.thrift.MediaControlResponseAction")) {
                    return MediaControlResponseAction.class;
                }
                break;
            case 530614562:
                if (str.equals("com.facebook.assistant.sdk.thrift.CommunicationConfig")) {
                    return CommunicationConfig.class;
                }
                break;
            case 541180449:
                if (str.equals("com.facebook.messenger.assistant.thrift.TemplateFunction")) {
                    return TemplateFunction.class;
                }
                break;
            case 547210891:
                if (str.equals("com.facebook.messenger.assistant.thrift.VolumeControlResponseAction")) {
                    return VolumeControlResponseAction.class;
                }
                break;
            case 547823460:
                if (str.equals("com.facebook.messenger.assistant.thrift.SpeakerIdRequest")) {
                    return SpeakerIdRequest.class;
                }
                break;
            case 551417659:
                if (str.equals("com.facebook.messenger.assistant.thrift.TimerState")) {
                    return TimerState.class;
                }
                break;
            case 561072525:
                if (str.equals("com.facebook.messenger.assistant.thrift.ApplicationVoiceCommandDefinition")) {
                    return ApplicationVoiceCommandDefinition.class;
                }
                break;
            case 569051206:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeAssistantViewMessage")) {
                    return RuntimeAssistantViewMessage.class;
                }
                break;
            case 589397376:
                if (str.equals("com.facebook.messenger.assistant.thrift.TutorialCallingActionParam")) {
                    return TutorialCallingActionParam.class;
                }
                break;
            case 614574806:
                if (str.equals("com.facebook.assistant.thrift.message.common.PhoneEntry")) {
                    return PhoneEntry.class;
                }
                break;
            case 621257611:
                if (str.equals("com.facebook.assistant.sdk.thrift.ActionResponseSlot")) {
                    return ActionResponseSlot.class;
                }
                break;
            case 638583480:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedCallFriendResponseActionParams")) {
                    return SupportedCallFriendResponseActionParams.class;
                }
                break;
            case 645407283:
                if (str.equals("com.facebook.messenger.assistant.thrift.GroupEntity")) {
                    return GroupEntity.class;
                }
                break;
            case 647226001:
                if (str.equals("com.facebook.messenger.assistant.thrift.ErrorDialogActOutline")) {
                    return ErrorDialogActOutline.class;
                }
                break;
            case 658212170:
                if (str.equals("com.facebook.messenger.assistant.thrift.IntermediateTranscription")) {
                    return IntermediateTranscription.class;
                }
                break;
            case 662144190:
                if (str.equals("com.facebook.messenger.assistant.thrift.UnresolvableEntity")) {
                    return UnresolvableEntity.class;
                }
                break;
            case 670425798:
                if (str.equals("com.facebook.messenger.assistant.thrift.OacrInitParams")) {
                    return OacrInitParams.class;
                }
                break;
            case 671367522:
                if (str.equals("com.facebook.logginginfra.falco.PigeonNestResponse")) {
                    return PigeonNestResponse.class;
                }
                break;
            case 676178889:
                if (str.equals("com.facebook.messenger.assistant.thrift.OndeviceTaskDeploymentSpec")) {
                    return OndeviceTaskDeploymentSpec.class;
                }
                break;
            case 693870909:
                if (str.equals("com.facebook.assistant.thrift.SocialPresenceContext")) {
                    return SocialPresenceContext.class;
                }
                break;
            case 728277685:
                if (str.equals("com.facebook.logginginfra.falco.SamplingRequest")) {
                    return SamplingRequest.class;
                }
                break;
            case 733964305:
                if (str.equals("com.facebook.messenger.assistant.thrift.AccountContacts")) {
                    return AccountContacts.class;
                }
                break;
            case 738724053:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedAssistantAction")) {
                    return SupportedAssistantAction.class;
                }
                break;
            case 741959116:
                if (str.equals("com.facebook.messenger.assistant.thrift.FulfillmentResult")) {
                    return FulfillmentResult.class;
                }
                break;
            case 753368523:
                if (str.equals("com.facebook.assistant.sdk.thrift.InteractionMetadata")) {
                    return InteractionMetadata.class;
                }
                break;
            case 756085009:
                if (str.equals("com.facebook.messenger.assistant.thrift.ApplicationVoiceCommandResponseAction")) {
                    return ApplicationVoiceCommandResponseAction.class;
                }
                break;
            case 769288223:
                if (str.equals("com.facebook.assistant.thrift.PersonalLocation")) {
                    return PersonalLocation.class;
                }
                break;
            case 779671860:
                if (str.equals("com.facebook.messenger.assistant.thrift.BrightnessControlResponseAction")) {
                    return BrightnessControlResponseAction.class;
                }
                break;
            case 781570206:
                if (str.equals("com.facebook.messenger.assistant.thrift.PhotoboothState")) {
                    return PhotoboothState.class;
                }
                break;
            case 786070010:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeRenderTranscription")) {
                    return RuntimeRenderTranscription.class;
                }
                break;
            case 796273410:
                if (str.equals("com.facebook.messenger.assistant.thrift.TriggeringCondition")) {
                    return TriggeringCondition.class;
                }
                break;
            case 797118524:
                if (str.equals("com.facebook.messenger.assistant.thrift.TTSRequestRecord")) {
                    return TTSRequestRecord.class;
                }
                break;
            case 816733661:
                if (str.equals("com.facebook.messenger.assistant.thrift.MediaEntry")) {
                    return MediaEntry.class;
                }
                break;
            case 818471813:
                if (str.equals("com.facebook.messenger.assistant.thrift.GuideDialogActOutline")) {
                    return GuideDialogActOutline.class;
                }
                break;
            case 819704327:
                if (str.equals("com.facebook.messenger.assistant.thrift.ServiceParam")) {
                    return ServiceParam.class;
                }
                break;
            case 820896063:
                if (str.equals("com.facebook.logginginfra.falco.FunnelFullSampling")) {
                    return FunnelFullSampling.class;
                }
                break;
            case 823984820:
                if (str.equals("com.facebook.messenger.assistant.thrift.DialogResult")) {
                    return DialogResult.class;
                }
                break;
            case 824117861:
                if (str.equals("com.facebook.logginginfra.falco.EncodedData")) {
                    return EncodedData.class;
                }
                break;
            case 829823484:
                if (str.equals("com.facebook.messenger.assistant.thrift.MediaState")) {
                    return MediaState.class;
                }
                break;
            case 835074479:
                if (str.equals("com.facebook.messenger.assistant.thrift.DefaultMusicProviderControlAction")) {
                    return DefaultMusicProviderControlAction.class;
                }
                break;
            case 841553274:
                if (str.equals("com.facebook.logginginfra.falco.FunnelEventSamplingConfig")) {
                    return FunnelEventSamplingConfig.class;
                }
                break;
            case 844958192:
                if (str.equals("com.facebook.messenger.assistant.thrift.ReminderState")) {
                    return ReminderState.class;
                }
                break;
            case 857075820:
                if (str.equals("com.facebook.messenger.assistant.thrift.BatchResponseContinuationRequest")) {
                    return BatchResponseContinuationRequest.class;
                }
                break;
            case 882723111:
                if (str.equals("com.facebook.messenger.assistant.thrift.QEParamValue")) {
                    return QEParamValue.class;
                }
                break;
            case 884866088:
                if (str.equals("com.facebook.messenger.assistant.thrift.LexicalizedEntity")) {
                    return LexicalizedEntity.class;
                }
                break;
            case 889080445:
                if (str.equals("com.facebook.messenger.assistant.thrift.NLGModalityConfig")) {
                    return NLGModalityConfig.class;
                }
                break;
            case 889845348:
                if (str.equals("com.facebook.messenger.assistant.thrift.Location")) {
                    return Location.class;
                }
                break;
            case 893734612:
                if (str.equals("com.facebook.logginginfra.falco.Response")) {
                    return com.facebook.logginginfra.falco.Response.class;
                }
                break;
            case 910217526:
                if (str.equals("com.facebook.messenger.assistant.thrift.TMCValue")) {
                    return TMCValue.class;
                }
                break;
            case 926824647:
                if (str.equals("com.facebook.messenger.assistant.thrift.OnDeviceEntity")) {
                    return OnDeviceEntity.class;
                }
                break;
            case 935337722:
                if (str.equals("com.facebook.messenger.assistant.thrift.CommunicationProviderConfig")) {
                    return CommunicationProviderConfig.class;
                }
                break;
            case 936379694:
                if (str.equals("com.facebook.messenger.assistant.thrift.ConfirmationData")) {
                    return ConfirmationData.class;
                }
                break;
            case 943590101:
                if (str.equals("com.facebook.assistant.thrift.message.types.ReminderSubscription")) {
                    return ReminderSubscription.class;
                }
                break;
            case 956190585:
                if (str.equals("com.facebook.messenger.assistant.thrift.OndeviceTaskSpecifications")) {
                    return OndeviceTaskSpecifications.class;
                }
                break;
            case 956221645:
                if (str.equals("com.facebook.messenger.assistant.thrift.PhotoCaptionData")) {
                    return PhotoCaptionData.class;
                }
                break;
            case 961165749:
                if (str.equals("com.facebook.messenger.assistant.thrift.FreeTextRange")) {
                    return FreeTextRange.class;
                }
                break;
            case 977660092:
                if (str.equals("com.facebook.messenger.assistant.thrift.DisplayablePhotosHubMediaContent")) {
                    return DisplayablePhotosHubMediaContent.class;
                }
                break;
            case 979037846:
                if (str.equals("com.facebook.assistant.sdk.thrift.ConfigValueUnion")) {
                    return ConfigValueUnion.class;
                }
                break;
            case 997687733:
                if (str.equals("com.facebook.assistant.thrift.ux.EyeBrowHeader")) {
                    return EyeBrowHeader.class;
                }
                break;
            case 1003391384:
                if (str.equals("com.facebook.messenger.assistant.thrift.UserContextSettings")) {
                    return UserContextSettings.class;
                }
                break;
            case 1011104618:
                if (str.equals("com.facebook.messenger.assistant.thrift.VoiceInteractionTimeInfo")) {
                    return VoiceInteractionTimeInfo.class;
                }
                break;
            case 1012279583:
                if (str.equals("com.facebook.messenger.assistant.thrift.InboxMessageMetadata")) {
                    return InboxMessageMetadata.class;
                }
                break;
            case 1018819220:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantClientOpaqueRequest")) {
                    return AssistantClientOpaqueRequest.class;
                }
                break;
            case 1036885786:
                if (str.equals("com.facebook.assistant.thrift.VisitStateChangeEvent")) {
                    return VisitStateChangeEvent.class;
                }
                break;
            case 1075110484:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartAvatarOutput")) {
                    return SmartAvatarOutput.class;
                }
                break;
            case 1075331383:
                if (str.equals("com.facebook.logginginfra.falco.FacebookIdentity")) {
                    return FacebookIdentity.class;
                }
                break;
            case 1098296145:
                if (str.equals("com.facebook.logginginfra.falco.Identity")) {
                    return Identity.class;
                }
                break;
            case 1102130282:
                if (str.equals("com.facebook.messenger.assistant.thrift.EntityAttribute")) {
                    return EntityAttribute.class;
                }
                break;
            case 1113125203:
                if (str.equals("com.facebook.messenger.assistant.thrift.GlobalPickerOwner")) {
                    return GlobalPickerOwner.class;
                }
                break;
            case 1114243178:
                if (str.equals("com.facebook.messenger.assistant.thrift.MediaStationPlayResponseAction")) {
                    return MediaStationPlayResponseAction.class;
                }
                break;
            case 1134605721:
                if (str.equals("com.facebook.messenger.assistant.thrift.ComponentOverrides")) {
                    return ComponentOverrides.class;
                }
                break;
            case 1136544003:
                if (str.equals("com.facebook.logginginfra.falco.ScalingFactor")) {
                    return ScalingFactor.class;
                }
                break;
            case 1139462056:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantTemplateLogging")) {
                    return AssistantTemplateLogging.class;
                }
                break;
            case 1159644264:
                if (str.equals("com.facebook.messenger.assistant.thrift.SpeakableTextEntry")) {
                    return SpeakableTextEntry.class;
                }
                break;
            case 1164656345:
                if (str.equals("com.facebook.messenger.assistant.thrift.TaskEntityConfig")) {
                    return TaskEntityConfig.class;
                }
                break;
            case 1170277122:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartKeyboardCandidate")) {
                    return SmartKeyboardCandidate.class;
                }
                break;
            case 1194803579:
                if (str.equals("com.facebook.assistant.sdk.thrift.InteractionErrorMessage")) {
                    return InteractionErrorMessage.class;
                }
                break;
            case 1198446738:
                if (str.equals("com.facebook.assistant.thrift.ux.SimplePanelSize")) {
                    return SimplePanelSize.class;
                }
                break;
            case 1199808106:
                if (str.equals("com.facebook.logginginfra.falco.PigeonSamplingType")) {
                    return PigeonSamplingType.class;
                }
                break;
            case 1210702999:
                if (str.equals("com.facebook.assistant.sdk.thrift.OpenMessageThreadParams")) {
                    return OpenMessageThreadParams.class;
                }
                break;
            case 1220592429:
                if (str.equals("com.facebook.messenger.assistant.thrift.ArbitrationResult")) {
                    return ArbitrationResult.class;
                }
                break;
            case 1221596961:
                if (str.equals("com.facebook.messenger.assistant.thrift.InboxThread")) {
                    return InboxThread.class;
                }
                break;
            case 1229735100:
                if (str.equals("com.facebook.logginginfra.falco.AppScopedIdentity")) {
                    return AppScopedIdentity.class;
                }
                break;
            case 1232655769:
                if (str.equals("com.facebook.assistant.thrift.ux.ListTemplate")) {
                    return ListTemplate.class;
                }
                break;
            case 1238437091:
                if (str.equals("com.facebook.assistant.voicesdk.thrift.VoiceSDKResponse")) {
                    return VoiceSDKResponse.class;
                }
                break;
            case 1241400774:
                if (str.equals("com.facebook.messenger.assistant.thrift.GeofenceTriggerRequest")) {
                    return GeofenceTriggerRequest.class;
                }
                break;
            case 1254918435:
                if (str.equals("com.facebook.messenger.assistant.thrift.MCValueUnion")) {
                    return MCValueUnion.class;
                }
                break;
            case 1258357419:
                if (str.equals("com.facebook.messenger.assistant.thrift.FinalTranscription")) {
                    return FinalTranscription.class;
                }
                break;
            case 1259582920:
                if (str.equals("com.facebook.assistant.thrift.PublicLocation")) {
                    return PublicLocation.class;
                }
                break;
            case 1285616872:
                if (str.equals("com.facebook.messenger.assistant.thrift.ContrastDiscourseActOutline")) {
                    return ContrastDiscourseActOutline.class;
                }
                break;
            case 1300330224:
                if (str.equals("com.facebook.assistant.sdk.thrift.StartCallParams")) {
                    return StartCallParams.class;
                }
                break;
            case 1301695136:
                if (str.equals("com.facebook.logginginfra.falco.ForegroundSession")) {
                    return ForegroundSession.class;
                }
                break;
            case 1311113972:
                if (str.equals("com.facebook.messenger.assistant.thrift.AgentFail")) {
                    return AgentFail.class;
                }
                break;
            case 1311135215:
                if (str.equals("com.facebook.messenger.assistant.thrift.CallUserResponseAction")) {
                    return CallUserResponseAction.class;
                }
                break;
            case 1316025266:
                if (str.equals("com.facebook.messenger.assistant.thrift.Disambiguate")) {
                    return Disambiguate.class;
                }
                break;
            case 1317920618:
                if (str.equals("com.facebook.assistant.thrift.ux.VideoCard")) {
                    return VideoCard.class;
                }
                break;
            case 1355224515:
                if (str.equals("com.facebook.assistant.oacr.aum.ConversationActions")) {
                    return ConversationActions.class;
                }
                break;
            case 1359693022:
                if (str.equals("com.facebook.messenger.assistant.thrift.InboxSnapshotEntity")) {
                    return InboxSnapshotEntity.class;
                }
                break;
            case 1381721024:
                if (str.equals("com.facebook.messenger.assistant.thrift.TTSStreamingProviderContext")) {
                    return TTSStreamingProviderContext.class;
                }
                break;
            case 1418211576:
                if (str.equals("com.facebook.messenger.assistant.thrift.AgentNeedsUserInput")) {
                    return AgentNeedsUserInput.class;
                }
                break;
            case 1439729867:
                if (str.equals("com.facebook.assistant.voicesdk.thrift.WitEntity")) {
                    return WitEntity.class;
                }
                break;
            case 1459953621:
                if (str.equals("com.facebook.assistant.thrift.message.types.IncomingCallNotification")) {
                    return IncomingCallNotification.class;
                }
                break;
            case 1460259735:
                if (str.equals("com.facebook.messenger.assistant.thrift.GenericErrorResponseAction")) {
                    return GenericErrorResponseAction.class;
                }
                break;
            case 1460663983:
                if (str.equals("com.facebook.assistant.sdk.thrift.SendMessageParams")) {
                    return SendMessageParams.class;
                }
                break;
            case 1462431483:
                if (str.equals("com.facebook.messenger.assistant.thrift.ApplicationVoiceCommandResponse")) {
                    return ApplicationVoiceCommandResponse.class;
                }
                break;
            case 1468368498:
                if (str.equals("com.facebook.logginginfra.falco.PigeonSamplingConfig")) {
                    return PigeonSamplingConfig.class;
                }
                break;
            case 1479753276:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartRepliesInput")) {
                    return SmartRepliesInput.class;
                }
                break;
            case 1504692505:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeStopInteractionMessage")) {
                    return RuntimeStopInteractionMessage.class;
                }
                break;
            case 1509459632:
                if (str.equals("com.facebook.messenger.assistant.thrift.CaptionMessage")) {
                    return CaptionMessage.class;
                }
                break;
            case 1510467711:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantPayload")) {
                    return AssistantPayload.class;
                }
                break;
            case 1519988740:
                if (str.equals("com.facebook.messenger.assistant.thrift.ShowPhotosResponseAction")) {
                    return ShowPhotosResponseAction.class;
                }
                break;
            case 1543970126:
                if (str.equals("com.facebook.logginginfra.falco.PigeonNestRequest")) {
                    return PigeonNestRequest.class;
                }
                break;
            case 1553337424:
                if (str.equals("com.facebook.assistant.sdk.thrift.TouchActivationDesc")) {
                    return TouchActivationDesc.class;
                }
                break;
            case 1560273242:
                if (str.equals("com.facebook.logginginfra.falco.PrivacyContext")) {
                    return PrivacyContext.class;
                }
                break;
            case 1577441034:
                if (str.equals("com.facebook.messenger.assistant.thrift.TtsVoiceLocaleConfig")) {
                    return TtsVoiceLocaleConfig.class;
                }
                break;
            case 1582752979:
                if (str.equals("com.facebook.messenger.assistant.thrift.AccountsList")) {
                    return AccountsList.class;
                }
                break;
            case 1591611518:
                if (str.equals("com.facebook.messenger.assistant.thrift.AcfExecutionSpec")) {
                    return AcfExecutionSpec.class;
                }
                break;
            case 1611234865:
                if (str.equals("com.facebook.messenger.assistant.thrift.Confirm")) {
                    return Confirm.class;
                }
                break;
            case 1611643793:
                if (str.equals("com.facebook.messenger.assistant.thrift.Contact")) {
                    return Contact.class;
                }
                break;
            case 1617999764:
                if (str.equals("com.facebook.messenger.assistant.thrift.TemplateRange")) {
                    return TemplateRange.class;
                }
                break;
            case 1626249869:
                if (str.equals("com.facebook.assistant.thrift.ux.WeatherTemplate")) {
                    return WeatherTemplate.class;
                }
                break;
            case 1628082394:
                if (str.equals("com.facebook.messenger.assistant.thrift.AssistantClientMessageHeader")) {
                    return AssistantClientMessageHeader.class;
                }
                break;
            case 1628849946:
                if (str.equals("com.facebook.messenger.assistant.thrift.TimerControlV2ResponseAction")) {
                    return TimerControlV2ResponseAction.class;
                }
                break;
            case 1631395607:
                if (str.equals("com.facebook.messenger.assistant.thrift.TimerStateV2")) {
                    return TimerStateV2.class;
                }
                break;
            case 1642369497:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartComposeOutput")) {
                    return SmartComposeOutput.class;
                }
                break;
            case 1643610410:
                if (str.equals("com.facebook.messenger.assistant.thrift.DeviceContext")) {
                    return com.facebook.messenger.assistant.thrift.DeviceContext.class;
                }
                break;
            case 1646865289:
                if (str.equals("com.facebook.messenger.assistant.thrift.DeviceSleepResponseAction")) {
                    return DeviceSleepResponseAction.class;
                }
                break;
            case 1656452965:
                if (str.equals("com.facebook.messenger.assistant.thrift.FriendEntry")) {
                    return FriendEntry.class;
                }
                break;
            case 1682109556:
                if (str.equals("com.facebook.messenger.assistant.thrift.EffectControlResponseAction")) {
                    return EffectControlResponseAction.class;
                }
                break;
            case 1686185207:
                if (str.equals("com.facebook.messenger.assistant.thrift.DefaultCommunicationProviderConfig")) {
                    return DefaultCommunicationProviderConfig.class;
                }
                break;
            case 1687502181:
                if (str.equals("com.facebook.assistant.sdk.thrift.ResourceDownloadRequestedMessage")) {
                    return ResourceDownloadRequestedMessage.class;
                }
                break;
            case 1690244731:
                if (str.equals("com.facebook.messenger.assistant.thrift.NextSuperFrameRequest")) {
                    return NextSuperFrameRequest.class;
                }
                break;
            case 1694086508:
                if (str.equals("com.facebook.messenger.assistant.thrift.Argument")) {
                    return Argument.class;
                }
                break;
            case 1695195341:
                if (str.equals("com.facebook.assistant.voicesdk.thrift.VoiceSDKContext")) {
                    return VoiceSDKContext.class;
                }
                break;
            case 1696643337:
                if (str.equals("com.facebook.assistant.sdk.thrift.ResourceDownloadFinishedMessage")) {
                    return ResourceDownloadFinishedMessage.class;
                }
                break;
            case 1709794290:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartComposeInput")) {
                    return SmartComposeInput.class;
                }
                break;
            case 1730028259:
                if (str.equals("com.facebook.messenger.assistant.thrift.GroupParticipant")) {
                    return GroupParticipant.class;
                }
                break;
            case 1733761473:
                if (str.equals("com.facebook.messenger.assistant.thrift.SimpleTextRequest")) {
                    return SimpleTextRequest.class;
                }
                break;
            case 1744352189:
                if (str.equals("com.facebook.messenger.assistant.thrift.TtsVoiceDescriptor")) {
                    return TtsVoiceDescriptor.class;
                }
                break;
            case 1745424488:
                if (str.equals("com.facebook.messenger.assistant.thrift.FreeText")) {
                    return FreeText.class;
                }
                break;
            case 1755810304:
                if (str.equals("com.facebook.messenger.assistant.thrift.Request")) {
                    return com.facebook.messenger.assistant.thrift.Request.class;
                }
                break;
            case 1775969734:
                if (str.equals("com.facebook.messenger.assistant.thrift.DeviceDisplayMetrics")) {
                    return DeviceDisplayMetrics.class;
                }
                break;
            case 1788948071:
                if (str.equals("com.facebook.messenger.assistant.thrift.OndeviceTaskArgumentSchema")) {
                    return OndeviceTaskArgumentSchema.class;
                }
                break;
            case 1824235779:
                if (str.equals("com.facebook.messenger.assistant.thrift.ScenarioOutline")) {
                    return ScenarioOutline.class;
                }
                break;
            case 1834182980:
                if (str.equals("com.facebook.messenger.assistant.thrift.ServerErrorInfo")) {
                    return ServerErrorInfo.class;
                }
                break;
            case 1836243810:
                if (str.equals("com.facebook.messenger.assistant.thrift.ErrorCondition")) {
                    return ErrorCondition.class;
                }
                break;
            case 1841628545:
                if (str.equals("com.facebook.messenger.assistant.thrift.SmartKeyboardAutoCorrectionContext")) {
                    return SmartKeyboardAutoCorrectionContext.class;
                }
                break;
            case 1843230726:
                if (str.equals("com.facebook.messenger.assistant.thrift.PlaySpotifyLanguageResponseAction")) {
                    return PlaySpotifyLanguageResponseAction.class;
                }
                break;
            case 1854666071:
                if (str.equals("com.facebook.assistant.oacr.aum.ObjectInPhoto")) {
                    return ObjectInPhoto.class;
                }
                break;
            case 1865243288:
                if (str.equals("com.facebook.messenger.assistant.thrift.JustifyDiscourseActOutline")) {
                    return JustifyDiscourseActOutline.class;
                }
                break;
            case 1891000822:
                if (str.equals("com.facebook.assistant.voicesdk.thrift.Intent")) {
                    return Intent.class;
                }
                break;
            case 1898054925:
                if (str.equals("com.facebook.assistant.thrift.message.types.GetBirthday")) {
                    return GetBirthday.class;
                }
                break;
            case 1911705448:
                if (str.equals("com.facebook.assistant.sdk.thrift.RuntimeStateInteractionCompleted")) {
                    return RuntimeStateInteractionCompleted.class;
                }
                break;
            case 1923509823:
                if (str.equals("com.facebook.logginginfra.falco.PigeonFullSampling")) {
                    return PigeonFullSampling.class;
                }
                break;
            case 1940147576:
                if (str.equals("com.facebook.assistant.thrift.SocialPresenceChangedEvent")) {
                    return SocialPresenceChangedEvent.class;
                }
                break;
            case 1950206344:
                if (str.equals("com.facebook.messenger.assistant.thrift.DialogPolicyActionOverrides")) {
                    return DialogPolicyActionOverrides.class;
                }
                break;
            case 1950823260:
                if (str.equals("com.facebook.messenger.assistant.thrift.InboxSnapshotCollectionEntity")) {
                    return InboxSnapshotCollectionEntity.class;
                }
                break;
            case 1958491740:
                if (str.equals("com.facebook.logginginfra.falco.SamplingConfig")) {
                    return SamplingConfig.class;
                }
                break;
            case 1962222377:
                if (str.equals("com.facebook.messenger.assistant.thrift.Template")) {
                    return Template.class;
                }
                break;
            case 1963900872:
                if (str.equals("com.facebook.assistant.oacr.config.OacrTrimSpec")) {
                    return OacrTrimSpec.class;
                }
                break;
            case 1965907308:
                if (str.equals("com.facebook.assistant.sdk.thrift.ResourceAlreadyDownloadedMessage")) {
                    return ResourceAlreadyDownloadedMessage.class;
                }
                break;
            case 1968051968:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantCheckbox")) {
                    return AssistantCheckbox.class;
                }
                break;
            case 1975326787:
                if (str.equals("com.facebook.messenger.assistant.thrift.SelectDialogActOutline")) {
                    return SelectDialogActOutline.class;
                }
                break;
            case 1982318368:
                if (str.equals("com.facebook.messenger.assistant.thrift.ReplayData")) {
                    return ReplayData.class;
                }
                break;
            case 1986539754:
                if (str.equals("com.facebook.messenger.assistant.thrift.DisplayResponseAction")) {
                    return DisplayResponseAction.class;
                }
                break;
            case 1987485936:
                if (str.equals("com.facebook.assistant.thrift.LocationContext")) {
                    return LocationContext.class;
                }
                break;
            case 2000210625:
                if (str.equals("com.facebook.assistant.sdk.thrift.ReadinessStatusMessage")) {
                    return ReadinessStatusMessage.class;
                }
                break;
            case 2000338676:
                if (str.equals("com.facebook.messenger.assistant.thrift.FilterCondition")) {
                    return FilterCondition.class;
                }
                break;
            case 2009947886:
                if (str.equals("com.facebook.assistant.sdk.thrift.ResourceDownloadProgressMessage")) {
                    return ResourceDownloadProgressMessage.class;
                }
                break;
            case 2011128923:
                if (str.equals("com.facebook.logginginfra.falco.MobileClientSource")) {
                    return MobileClientSource.class;
                }
                break;
            case 2018416669:
                if (str.equals("com.facebook.assistant.thrift.ux.AssistantObfuscationAttributes")) {
                    return AssistantObfuscationAttributes.class;
                }
                break;
            case 2022419981:
                if (str.equals("com.facebook.messenger.assistant.thrift.FilterArgumentValue")) {
                    return FilterArgumentValue.class;
                }
                break;
            case 2040072803:
                if (str.equals("com.facebook.messenger.assistant.thrift.FetchLatencyInfoClientRequest")) {
                    return FetchLatencyInfoClientRequest.class;
                }
                break;
            case 2051910863:
                if (str.equals("com.facebook.messenger.assistant.thrift.DeviceControlResponseAction")) {
                    return DeviceControlResponseAction.class;
                }
                break;
            case 2055554847:
                if (str.equals("com.facebook.messenger.assistant.thrift.TtsVoiceSystemConfig")) {
                    return TtsVoiceSystemConfig.class;
                }
                break;
            case 2056338080:
                if (str.equals("com.facebook.messenger.assistant.thrift.RpcData")) {
                    return RpcData.class;
                }
                break;
            case 2062017657:
                if (str.equals("com.facebook.messenger.assistant.thrift.TemplateSet")) {
                    return TemplateSet.class;
                }
                break;
            case 2068904133:
                if (str.equals("com.facebook.messenger.assistant.thrift.RecommendDialogActOutline")) {
                    return RecommendDialogActOutline.class;
                }
                break;
            case 2082578076:
                if (str.equals("com.facebook.messenger.assistant.thrift.ShowEventsResponseAction")) {
                    return ShowEventsResponseAction.class;
                }
                break;
            case 2119177302:
                if (str.equals("com.facebook.messenger.assistant.thrift.SupportedMediaProvider")) {
                    return SupportedMediaProvider.class;
                }
                break;
            case 2126054056:
                if (str.equals("com.facebook.assistant.thrift.WorldPoint")) {
                    return WorldPoint.class;
                }
                break;
            case 2131189360:
                if (str.equals("com.facebook.messenger.assistant.thrift.FilterAND")) {
                    return FilterAND.class;
                }
                break;
            case 2132675233:
                if (str.equals("com.facebook.messenger.assistant.thrift.OnDeviceArgument")) {
                    return OnDeviceArgument.class;
                }
                break;
            case 2137448395:
                if (str.equals("com.facebook.messenger.assistant.thrift.DeviceAccounts")) {
                    return DeviceAccounts.class;
                }
                break;
            case 2141821074:
                if (str.equals("com.facebook.messenger.assistant.thrift.FilterClient")) {
                    return FilterClient.class;
                }
                break;
        }
        throw AnonymousClass000.A09(AnonymousClass000.A0G(str, AnonymousClass000.A0N("structName=")));
    }
}
